/*
 * XREFs of _anonymous_namespace_::s_ExecuteUriScheme @ 0x18028165C
 * Callers:
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x180280FE0 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x180281764 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1805786E4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180578784 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805787D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180578DDC (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::s_ExecuteUriScheme(unsigned __int16 *a1, IShellItem *a2, IUnknown *a3)
{
  HRESULT Window; // ebx
  CDCompAbstractThumbnail *v6; // rbx
  CDCompAbstractThumbnail *v8; // [rsp+20h] [rbp-E0h] BYREF
  HWND v9; // [rsp+28h] [rbp-D8h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[176]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[48]; // [rsp+F0h] [rbp-10h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v11, a2);
  Window = IUnknown_GetWindow(a3, &phwnd);
  if ( Window >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
    if ( (int)anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(a1) >= 0 )
    {
      v6 = v8;
      SafeRelease<IShellItemArray>(v12);
      if ( v6 )
        (**(void (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, _BYTE *))v6)(
          v6,
          &GUID_00000000_0000_0000_c000_000000000046,
          v12);
    }
    Window = IUnknown_GetWindow(a3, &v9);
    if ( Window >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v11, v9);
      Window = CExecuteItem::Execute((CExecuteItem *)v11);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  }
  CExecuteItem::~CExecuteItem((CExecuteItem *)v11);
  return (unsigned int)Window;
}
