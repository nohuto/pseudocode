/*
 * XREFs of _lambda_9cc7afe8f00d88d3b79338b8de5bc3a6_::operator() @ 0x1802789F0
 * Callers:
 *     ?TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027EA10 (-TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18023F664 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

__int64 __fastcall lambda_9cc7afe8f00d88d3b79338b8de5bc3a6_::operator()(_DWORD ***a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  HSTRING_HEADER v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h]
  _BYTE v8[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v6,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
         v7,
         &v9);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v8[0] = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 64LL))(v9, v8);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      ***a1 = v8[0] != 0;
      goto LABEL_7;
    }
    v4 = 790LL;
  }
  else
  {
    v4 = 788LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\cptaskconditions.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v3;
}
