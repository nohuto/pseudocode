/*
 * XREFs of sub_1802CA650 @ 0x1802CA650
 * Callers:
 *     sub_1802C9850 @ 0x1802C9850 (sub_1802C9850.c)
 *     sub_1802C9950 @ 0x1802C9950 (sub_1802C9950.c)
 *     sub_1802CA350 @ 0x1802CA350 (sub_1802CA350.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 */

void __fastcall sub_1802CA650(__int64 a1, EVENTID a2)
{
  char v4; // cl
  __int64 v5; // rcx
  _DWORD v6[16]; // [rsp+20h] [rbp-40h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 126) )
  {
    memset(v6, 0, 0x38uLL);
    v4 = *(_BYTE *)(a1 + 49);
    v6[0] = 30138;
    LOWORD(v6[2]) = 11;
    LOWORD(v6[4]) = -1;
    if ( v4 )
      LOWORD(v6[4]) = 0;
    LOWORD(v6[8]) = 11;
    LOWORD(v6[10]) = -1;
    if ( !v4 )
      LOWORD(v6[10]) = 0;
    sub_1802CC43C(*(_QWORD *)(a1 + 40), v6, 1LL);
    v5 = *(_QWORD *)(a1 + 40);
    pProvider = 0LL;
    if ( sub_1802C92F0(v5, (__int64)&pProvider) >= 0 )
      UiaRaiseAutomationEvent(pProvider, a2);
    sub_180134398((volatile signed __int32 **)&pProvider);
  }
}
