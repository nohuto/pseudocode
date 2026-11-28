/*
 * XREFs of ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x180433BB0
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x180433070 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x180433A44 (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z @ 0x180433B00 (-_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18011E2B8 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CBarrierPage::_SetElementText(
        CBarrierPage *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, a3, (__int64)&hMem, a4) >= 0 )
  {
    DirectUI::Element::SetContentString(a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
}
