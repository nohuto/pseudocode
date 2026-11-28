/*
 * XREFs of ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803743F8
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800AEDA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800AF908 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x180240D7C (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180374A58 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        enum FEATURE_CHANGE_TIME a3)
{
  char v3; // di
  HRESULT v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdx
  IStream *ppstm[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v3 = a3;
  if ( AreAppDefaultsRestricted((__int64)this, (__int64)a2, a3) )
  {
    LogAppDefaultInfo(L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
    ppstm[0] = 0LL;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)ppstm);
    v4 = SHCreateStreamOnModuleResourceW(g_hinst, 24LL, L"XML", ppstm);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 513LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)ppstm);
      return v6;
    }
    LOBYTE(v5) = v3;
    v4 = _ReapplyUserAssociationsXml(ppstm[0], v5, 2LL);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 514LL;
      goto LABEL_13;
    }
  }
  else
  {
    if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1 > 0x103 )
    {
      v6 = -2147024774;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x207,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)0x8007007ALL);
      return v6;
    }
    ppstm[0] = 0LL;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)ppstm);
    v4 = SHCreateStreamOnFileW(Dst, 0, ppstm);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 522LL;
      goto LABEL_13;
    }
    LOBYTE(v9) = v3;
    v4 = _ReapplyUserAssociationsXml(ppstm[0], v9, 0LL);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 523LL;
      goto LABEL_13;
    }
  }
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)ppstm);
  return 0LL;
}
