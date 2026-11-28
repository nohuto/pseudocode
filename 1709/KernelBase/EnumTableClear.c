/*
 * XREFs of EnumTableClear @ 0x18002030C
 * Callers:
 *     RegKrnInitialize @ 0x18002D43C (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x18001D6B0 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x1800203D0 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18002083C (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v6; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&CriticalSection);
  if ( a2 == 1 )
  {
    v5 = StateObjectListRemove(&qword_180233B80, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v6 = dword_180233B40;
    if ( !qword_180233B98 )
      v6 = 0;
    dword_180233B40 = v6;
    if ( v5 )
      KeyStateListDestroy(v5);
    goto LABEL_13;
  }
  StateObjectListClear(&qword_180233B80, KeyStateListDestroy);
  dword_180233B40 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&CriticalSection);
  if ( a2 != 1 && gClassesEnumTable )
    return (unsigned int)RtlDeleteCriticalSection(&CriticalSection);
  return v3;
}
