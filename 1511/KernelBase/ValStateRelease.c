/*
 * XREFs of ValStateRelease @ 0x180004E68
 * Callers:
 *     LocalBaseRegEnumValue @ 0x18001D5A0 (LocalBaseRegEnumValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x180020E80 (LocalBaseRegQueryInfoKey.c)
 *     ValStateInitialize @ 0x1800554F4 (ValStateInitialize.c)
 *     BaseRegGetClassKeyValueState @ 0x18006BFA4 (BaseRegGetClassKeyValueState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ValStateRelease(void **P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // r8
  BOOLEAN result; // al

  if ( P )
  {
    v2 = P[1];
    if ( v2 && v2 != *P )
      NtClose(v2);
    v3 = P[2];
    if ( v3 && v3 != *P )
      NtClose(v3);
    v4 = P[5];
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
