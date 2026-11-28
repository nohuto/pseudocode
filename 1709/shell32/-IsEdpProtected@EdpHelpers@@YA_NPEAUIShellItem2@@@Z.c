/*
 * XREFs of ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x1803D3014
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180003CAC (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1803D2D34 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?IsEnterpriseIdAllowed@EdpHelpers@@YA_NPEBGAEBVPropVariant@wil@@@Z @ 0x1803D30F0 (-IsEnterpriseIdAllowed@EdpHelpers@@YA_NPEBGAEBVPropVariant@wil@@@Z.c)
 */

bool __fastcall EdpHelpers::IsEdpProtected(EdpHelpers *this, struct IShellItem2 *a2)
{
  __int64 v3; // rax
  struct tagPROPVARIANT *v4; // rdx
  const struct wil::PropVariant *v5; // r8
  bool IsEnterpriseIdAllowed; // bl
  PROPVARIANT v8; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  if ( (unsigned int)EdpGetIsManaged(this, a2) )
  {
    v3 = *(_QWORD *)this;
    v8.vt = 0;
    if ( (*(int (__fastcall **)(EdpHelpers *, const PROPERTYKEY *, PROPVARIANT *))(v3 + 104))(
           this,
           &PKEY_Security_EncryptionOwnersDisplay,
           &v8) >= 0
      && v8.vt
      && v8.lVal
      && **v8.cabstr.pElems )
    {
      pvar.vt = 0;
      if ( (int)EdpHelpers::GetAllEnrolledEnterpriseIdentities(&pvar, v4) >= 0 )
      {
        IsEnterpriseIdAllowed = EdpHelpers::IsEnterpriseIdAllowed(*(LPCWCH *)v8.bstrblobVal.pData, &pvar.vt, v5);
        PropVariantClear(&pvar);
        PropVariantClear(&v8);
        return IsEnterpriseIdAllowed;
      }
      PropVariantClear(&pvar);
    }
    PropVariantClear(&v8);
  }
  return 0;
}
