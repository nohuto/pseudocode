/*
 * XREFs of EnumTableClear @ 0x180055874
 * Callers:
 *     RegKrnInitialize @ 0x18002C15C (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x1800554B0 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x180055950 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x1800559A4 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_1801C2678);
  v4 = 1;
  if ( a2 == 1 )
  {
    v6 = StateObjectListRemove(&qword_1801C26A0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v7 = dword_1801C2658;
    if ( !qword_1801C26B8 )
      v7 = 0;
    dword_1801C2658 = v7;
    if ( v6 )
      KeyStateListDestroy(v6);
    goto LABEL_13;
  }
  v4 = 0;
  StateObjectListClear(&qword_1801C26A0, KeyStateListDestroy);
  dword_1801C2658 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_1801C2678);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_1801C2678);
  return v3;
}
