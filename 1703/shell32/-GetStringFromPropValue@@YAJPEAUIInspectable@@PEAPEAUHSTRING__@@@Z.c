/*
 * XREFs of ?GetStringFromPropValue@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1801F84C8
 * Callers:
 *     ?LookupStringInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F88C0 (-LookupStringInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStringFromPropValue(struct IInspectable *a1, HSTRING *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v4 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_fd416dfb_2a07_52eb_aae3_dfce14116c05,
         &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 48LL;
  }
  else
  {
    v6 = 47LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v5;
}
