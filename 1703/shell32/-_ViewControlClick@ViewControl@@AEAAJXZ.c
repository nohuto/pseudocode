/*
 * XREFs of ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x18034B258
 * Callers:
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x180349CA0 (-_DoAction@ViewControl@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x180349344 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewControl::_ViewControlClick(IUnknown **this)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v1 >= 0 )
  {
    ViewControlClick((struct IUnknown *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
