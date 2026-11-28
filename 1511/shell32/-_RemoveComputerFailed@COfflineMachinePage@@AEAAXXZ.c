/*
 * XREFs of ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x180418450
 * Callers:
 *     ?v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804188F0 (-v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180069AB8 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x18041867C (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

void __fastcall COfflineMachinePage::_RemoveComputerFailed(IUnknown **this, CDefView *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  CBarrierPage *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)IUnknown_QueryCurrentItem(this[26], a2, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147581953LL, &pv) >= 0 )
    {
      v3 = StrToID(L"removepcLink");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
      if ( Descendent )
        CBarrierPage::_SetElementText(v5, Descendent, 35207, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
