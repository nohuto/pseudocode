/*
 * XREFs of EnumTableClear @ 0x18007B2D8
 * Callers:
 *     RegKrnInitialize @ 0x18000C508 (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x18007AC10 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x18007B39C (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18007B55C (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v6; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_18021A918);
  if ( a2 == 1 )
  {
    v5 = StateObjectListRemove(&qword_18021A940, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v6 = dword_18021A900;
    if ( !qword_18021A958 )
      v6 = 0;
    dword_18021A900 = v6;
    if ( v5 )
      KeyStateListDestroy(v5);
    goto LABEL_13;
  }
  StateObjectListClear(&qword_18021A940, KeyStateListDestroy);
  dword_18021A900 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_18021A918);
  if ( a2 != 1 && gClassesEnumTable )
    return (unsigned int)RtlDeleteCriticalSection(&stru_18021A918);
  return v3;
}
