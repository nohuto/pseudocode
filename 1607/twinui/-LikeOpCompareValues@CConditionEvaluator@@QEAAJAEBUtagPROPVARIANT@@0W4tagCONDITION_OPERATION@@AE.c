/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180467C14
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18046436C (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18046BC68 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1802A52E8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x18046583C (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180467040 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18046C5D0 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18046CF54 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPERTYKEY *propkey,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        unsigned int a10,
        int *a11)
{
  unsigned int InputLocale; // r13d
  int v12; // edi
  HRESULT inited; // esi
  HRESULT v16; // eax
  int v17; // eax
  PROPDESC_FORMAT_FLAGS v18; // r8d
  CConditionEvaluator *v19; // r12
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v22; // ebx
  int v24; // [rsp+30h] [rbp-D0h]
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  enum tagCONDITION_OPERATION v26; // [rsp+38h] [rbp-C8h]
  CConditionEvaluator *v27; // [rsp+40h] [rbp-C0h]
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  int *v30; // [rsp+78h] [rbp-88h]
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  InputLocale = a10;
  v12 = 0;
  v27 = this;
  v26 = a4;
  v30 = a11;
  *a11 = 0;
  if ( !a10 )
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  inited = 0;
  if ( propvarIn->vt != 8 && propvarIn->vt != 31 )
  {
    v16 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu);
    propvarIn = &ppropvarDest;
    inited = v16;
    if ( v16 < 0 )
      goto LABEL_36;
  }
  v17 = 0;
  if ( a6 )
  {
    if ( a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay) )
    {
      if ( a8
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
             a8,
             propkey,
             &v25) >= 0 )
      {
        v18 = v25;
      }
      else
      {
        v18 = PDFF_ALWAYSKB;
        v25 = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) < 0 || inited == -2147024774 )
      {
        inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
        if ( inited < 0 )
          goto LABEL_36;
        v19 = v27;
        v24 = _LikeOpCompareValuesWorker(propvarIn, &pvar, v26, InputLocale, *((_DWORD *)v27 + 18));
        PropVariantClear(&pvar);
        v17 = v24;
        goto LABEL_19;
      }
    }
    v17 = 0;
  }
  v19 = v27;
LABEL_19:
  if ( inited >= 0 )
  {
    if ( v17 )
      goto LABEL_33;
    if ( a6
      && (a7 && (unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)
       || (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) == 0) )
    {
      goto LABEL_31;
    }
    memset(&pvar, 0, sizeof(pvar));
    if ( a3->vt != 8 && a3->vt != 31 )
    {
      v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
      p_pvar = &pvar;
      if ( v20 < 0 )
        p_pvar = a3;
      a3 = p_pvar;
    }
    v22 = _LikeOpCompareValuesWorker(propvarIn, a3, v26, InputLocale, *((_DWORD *)v19 + 18));
    PropVariantClear(&pvar);
    if ( v22 )
    {
LABEL_33:
      if ( !a9 )
LABEL_34:
        v12 = 1;
    }
    else
    {
LABEL_31:
      if ( a9 )
        goto LABEL_34;
    }
    *v30 = v12;
  }
LABEL_36:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
