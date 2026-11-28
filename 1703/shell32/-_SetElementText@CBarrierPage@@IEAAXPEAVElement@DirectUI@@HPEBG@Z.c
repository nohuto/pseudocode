/*
 * XREFs of ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803A6888
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803A5D20 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1803A672C (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z @ 0x1803A67E0 (-_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180010498 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
