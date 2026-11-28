/*
 * XREFs of ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180424A64
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804253DC (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z @ 0x1804248F8 (-AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z.c)
 */

__int64 __fastcall DecorateTypeValue(
        struct IPropertyStore *a1,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int appended; // ebx
  __int64 v6; // rcx
  struct tagPROPVARIANT *v7; // r9
  const struct tagPROPVARIANT *v8; // r8
  UINT v9; // edx
  ULONG pulRet; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-40h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  appended = -2147467259;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         &PKEY_SFGAOFlags,
         &propvarIn) >= 0
    && PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
  {
    v6 = pulRet >> 13;
    if ( (pulRet & 0x4000000) != 0 )
    {
      v7 = a3;
      v8 = a2;
      if ( (pulRet & 0x2000) != 0 )
        v9 = 31464;
      else
        v9 = 31462;
      goto LABEL_9;
    }
    if ( (pulRet & 0x2000) != 0 )
    {
      v7 = a3;
      v8 = a2;
      v9 = 31463;
LABEL_9:
      LOBYTE(v6) = (pulRet & 0x2000) != 0;
      appended = AppendTextToPropertyVariantLocalized(v6, v9, v8, v7);
    }
  }
  PropVariantClear(&propvarIn);
  return appended;
}
