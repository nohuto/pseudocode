/*
 * XREFs of ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180099108
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180098514 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18038B6E8 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z @ 0x18038B980 (-IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800660A0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800993F8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAppIdFromProgId(const unsigned __int16 *a1, WCHAR *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(PCWSTR, unsigned int, PCWSTR, WCHAR *); // rax
  int String; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  void *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  v4 = AssocElemCreateForClass(&CLSID_AssocFixedProgidElement, a1, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 528LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultbrowser.cpp",
      (const char *)v9);
    goto LABEL_6;
  }
  v6 = *(__int64 (__fastcall **)(PCWSTR, unsigned int, PCWSTR, WCHAR *))(*(_QWORD *)v11 + 24LL);
  if ( v6 == CAssocProgidElement::QueryString )
    String = CAssocProgidElement::QueryString((PCWSTR)v11, 0x70005u, 0LL, a2);
  else
    String = v6((PCWSTR)v11, 458757u, 0LL, a2);
  v5 = String;
  if ( String < 0 )
  {
    v9 = (unsigned int)String;
    v10 = 529LL;
    goto LABEL_8;
  }
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  return v5;
}
