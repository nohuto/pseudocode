/*
 * XREFs of EnumTableClear @ 0x180059CEC
 * Callers:
 *     RegKrnInitialize @ 0x18001CE3C (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x180059A10 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x180059DC8 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x180059E0C (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_1801F3728);
  v4 = 1;
  if ( a2 == 1 )
  {
    v6 = StateObjectListRemove(&qword_1801F3750, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v7 = dword_1801F3718;
    if ( !qword_1801F3768 )
      v7 = 0;
    dword_1801F3718 = v7;
    if ( v6 )
      KeyStateListDestroy(v6);
    goto LABEL_13;
  }
  v4 = 0;
  StateObjectListClear(&qword_1801F3750, KeyStateListDestroy);
  dword_1801F3718 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_1801F3728);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_1801F3728);
  return v3;
}
