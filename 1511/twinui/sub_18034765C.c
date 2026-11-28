/*
 * XREFs of sub_18034765C @ 0x18034765C
 * Callers:
 *     sub_180343160 @ 0x180343160 (sub_180343160.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 */

__int64 __fastcall sub_18034765C(__int64 a1, EVENTID a2)
{
  __int64 result; // rax
  struct DirectUI::Element *v4; // rdi
  _DWORD v5[16]; // [rsp+20h] [rbp-40h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+80h] [rbp+20h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
  v4 = (struct DirectUI::Element *)result;
  if ( result )
  {
    memset(v5, 0, 0x38uLL);
    v5[0] = 30138;
    LOWORD(v5[2]) = 11;
    LOWORD(v5[8]) = 11;
    if ( a2 == 20026 )
    {
      LOWORD(v5[4]) = 0;
      LOWORD(v5[10]) = -1;
    }
    else
    {
      LOWORD(v5[4]) = -1;
      LOWORD(v5[10]) = 0;
    }
    sub_1802CC43C(v4, v5, 1uLL);
    pProvider = 0LL;
    if ( sub_1802C92F0((__int64)v4, (__int64)&pProvider) >= 0 )
      UiaRaiseAutomationEvent(pProvider, a2);
    return sub_180134398((volatile signed __int32 **)&pProvider);
  }
  return result;
}
