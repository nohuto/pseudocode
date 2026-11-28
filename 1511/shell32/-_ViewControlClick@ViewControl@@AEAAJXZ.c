/*
 * XREFs of ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x1803C9B3C
 * Callers:
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803C84A0 (-_DoAction@ViewControl@@AEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1803C7B14 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewControl::_ViewControlClick(IUnknown **this)
{
  HRESULT v1; // esi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v1 >= 0 )
  {
    ViewControlClick((struct IUnknown *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
