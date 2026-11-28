/*
 * XREFs of ?IsPinEnrollmentDisabledByPolicy@@YAJPEAE@Z @ 0x1802D1A90
 * Callers:
 *     ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D140 (-get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801AB138 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@QEAA@XZ @ 0x1802001A0 (--1-$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18021EC8C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall IsPinEnrollmentDisabledByPolicy(bool *a1)
{
  int v1; // eax
  LPWSTR *v3; // rsi
  signed int CurrentUserSid; // ebx
  int v5; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int IsDeviceJoined; // eax
  int CanCurrentUserProvisionNgcKey; // eax
  int v10; // eax
  bool v11; // zf
  int v13; // [rsp+30h] [rbp-18h] BYREF
  void *v14[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v16; // [rsp+70h] [rbp+28h] BYREF
  int v17; // [rsp+78h] [rbp+30h] BYREF
  PSID Sid; // [rsp+80h] [rbp+38h] BYREF
  int v19; // [rsp+88h] [rbp+40h] BYREF

  v1 = dword_180458A48;
  *a1 = 0;
  if ( v1 )
  {
    *a1 = v1 == 1;
    return 0LL;
  }
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v14);
  v3 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v14);
  *v3 = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid < 0
    || (!ConvertSidToStringSidW(Sid, v3) ? (CurrentUserSid = ResultFromKnownLastError()) : (CurrentUserSid = 0),
        LocalFree(Sid),
        CurrentUserSid < 0) )
  {
    v7 = 18LL;
    goto LABEL_32;
  }
  v16 = 2;
  v17 = 1;
  v5 = NgcQueryEnabled(v14[0], L"login.windows.net", 0LL, &v16, &v17);
  CurrentUserSid = v5;
  if ( v5 >= 0 )
  {
    if ( v16 && v17 )
    {
      if ( (unsigned int)LsaLookupUserAccountType(0LL, &v19) )
      {
        CurrentUserSid = -2147467259;
        v7 = 30LL;
LABEL_32:
        v6 = (unsigned int)CurrentUserSid;
        goto LABEL_33;
      }
      IsDeviceJoined = DsrIsDeviceJoined(&v13, 0LL);
      CurrentUserSid = IsDeviceJoined;
      if ( IsDeviceJoined < 0 )
      {
        v6 = (unsigned int)IsDeviceJoined;
        v7 = 32LL;
        goto LABEL_33;
      }
      if ( (unsigned int)(v19 - 5) <= 1 && v13 )
      {
        CanCurrentUserProvisionNgcKey = DsrCanCurrentUserProvisionNgcKey(&Sid);
        CurrentUserSid = CanCurrentUserProvisionNgcKey;
        if ( CanCurrentUserProvisionNgcKey < 0 )
        {
          v6 = (unsigned int)CanCurrentUserProvisionNgcKey;
          v7 = 41LL;
          goto LABEL_33;
        }
      }
      else
      {
        if ( (unsigned int)(v19 - 2) > 1 )
          goto LABEL_27;
        if ( v16 != 1 )
        {
          *a1 = 0;
          goto LABEL_28;
        }
        LODWORD(Sid) = 0;
        v10 = DsrCanCurrentUserProvisionNgcKey(&Sid);
        CurrentUserSid = v10;
        if ( v10 < 0 )
        {
          v6 = (unsigned int)v10;
          v7 = 50LL;
          goto LABEL_33;
        }
      }
      *a1 = (_DWORD)Sid == 0;
    }
    else
    {
      *a1 = 1;
    }
LABEL_27:
    v11 = !*a1;
    dword_180458A48 = 1;
    if ( !v11 )
    {
LABEL_29:
      wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>(v14);
      return 0LL;
    }
LABEL_28:
    dword_180458A48 = 2;
    goto LABEL_29;
  }
  v6 = (unsigned int)v5;
  v7 = 21LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecoreuap\\shell\\onecore\\systemsettings\\handlers\\signinoptions\\ngcpolicy\\ngcpolicy.cpp",
    (const char *)v6);
  wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>(v14);
  return (unsigned int)CurrentUserSid;
}
