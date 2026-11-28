/*
 * XREFs of ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180139650
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1801396E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139C50 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_CleanUpTabletTip(CAutoComplete *this, HWND a2)
{
  _QWORD *v2; // rsi
  void *v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 1368);
  if ( *((_QWORD *)this + 171) )
  {
    v4 = 0LL;
    if ( CAutoComplete::QueryInterface(this, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v4) >= 0 )
      (*(void (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v2 + 32LL))(*v2, a2, v4);
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  }
}
