/*
 * XREFs of ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800DF788
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803F86E4 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z @ 0x1803F8960 (-IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC70 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetAppIdFromProgId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **); // rdi
  int String; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
  v4 = AssocElemCreateForClass(
         (__int64)&CLSID_AssocFixedProgidElement,
         a1,
         (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 688LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\defaultbrowser.cpp",
      (const char *)v9,
      v11);
    goto LABEL_6;
  }
  v6 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v11 + 24LL);
  if ( (char *)v6 == (char *)CAssocProgidElement::QueryString )
    String = CAssocProgidElement::QueryString(v11, 0x70005u, 0LL, a2);
  else
    String = v6(v11, 458757u, 0LL, a2);
  v5 = String;
  if ( String < 0 )
  {
    v9 = (unsigned int)String;
    v10 = 689LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
  return v5;
}
