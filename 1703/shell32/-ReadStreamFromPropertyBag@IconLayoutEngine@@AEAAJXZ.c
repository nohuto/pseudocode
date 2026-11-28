/*
 * XREFs of ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800CE3C4
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800CB100 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::ReadStreamFromPropertyBag(IPropertyBag **this)
{
  unsigned int v2; // ebx
  int v3; // eax
  IStream *value; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  value = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&value);
  v2 = PSPropertyBag_ReadStream(this[29], L"IconLayouts", &value);
  if ( (int)(v2 + 0x80000000) < 0 || v2 == -2147023728 )
  {
    if ( value
      && (v3 = ((__int64 (__fastcall *)(IPropertyBag *))this[2]->lpVtbl->QueryInterface)(this[2]), v2 = v3, v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x39,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v2);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&value);
  return v2;
}
