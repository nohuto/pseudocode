/*
 * XREFs of ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520
 * Callers:
 *     SHGetDataFromIDListW @ 0x1800323E0 (SHGetDataFromIDListW.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800EC3C0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E1D4 (-_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180156BD0 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253D60 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1802AEA3C (-StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetDetailsEx(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CFSFolder *v4; // r13
  __int64 *v5; // rcx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, _QWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, int *, PROPVARIANT *); // rax
  int InnateDetailsWithHandlerExceptions; // eax
  HRESULT v12; // ebx
  BYTE *pData; // xmm1_8
  SAFEARRAY *v15; // rax
  SAFEARRAY *v16; // rsi
  bool v17; // sf
  int v18; // eax
  SAFEARRAYBOUND rgsabound; // [rsp+40h] [rbp-29h] BYREF
  void *ppvData; // [rsp+48h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-19h] BYREF
  int v22; // [rsp+68h] [rbp-1h] BYREF

  v4 = (CFSFolder *)((char *)this - 48);
  *(_QWORD *)&a4->vt = 0LL;
  v5 = (__int64 *)((char *)this + 264);
  a4->llVal = 0LL;
  a4->pRecInfo = 0LL;
  v9 = *v5;
  memset(&pvar, 0, sizeof(pvar));
  v10 = *(__int64 (__fastcall **)(__int64 *, _QWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, int *, PROPVARIANT *))(v9 + 32);
  if ( (char *)v10 == (char *)CFSFolder::GetInnateDetailsWithHandlerExceptions )
    InnateDetailsWithHandlerExceptions = CFSFolder::GetInnateDetailsWithHandlerExceptions(v5, 0LL, a2, a3, &v22, &pvar);
  else
    InnateDetailsWithHandlerExceptions = v10(v5, 0LL, a2, a3, &v22, &pvar);
  v12 = InnateDetailsWithHandlerExceptions;
  if ( InnateDetailsWithHandlerExceptions >= 0 )
  {
    v12 = 0;
    if ( pvar.vt > 0x2005u )
    {
      if ( pvar.vt >= 0x2007u
        && (pvar.vt <= 0x2008u || pvar.vt == 8203 || pvar.vt == 8205 || (unsigned int)pvar.vt - 8208 <= 5) )
      {
        goto LABEL_13;
      }
      goto LABEL_33;
    }
    if ( pvar.vt < 0x2002u )
    {
      if ( pvar.vt < 2u )
        goto LABEL_33;
      if ( pvar.vt > 8u )
      {
        if ( pvar.vt > 9u )
        {
          if ( pvar.vt == 13 || pvar.vt <= 0xBu )
            goto LABEL_13;
          if ( pvar.vt > 0xFu )
          {
            if ( pvar.vt <= 0x15u )
              goto LABEL_13;
            if ( pvar.vt == 4113 )
            {
              rgsabound.lLbound = 0;
              rgsabound.cElements = pvar.ulVal;
              v15 = SafeArrayCreate(0x11u, 1u, &rgsabound);
              v16 = v15;
              if ( !v15 )
              {
                v12 = -2147024882;
                goto LABEL_14;
              }
              v12 = SafeArrayAccessData(v15, &ppvData);
              if ( v12 < 0 )
              {
                SafeArrayDestroy(v16);
              }
              else
              {
                memcpy_0(ppvData, pvar.bstrblobVal.pData, pvar.ulVal);
                a4->llVal = (LONGLONG)v16;
                a4->vt = 8209;
                SafeArrayUnaccessData(v16);
              }
              v17 = v12 < 0;
LABEL_21:
              if ( !v17 )
                PropVariantClear(&pvar);
LABEL_14:
              PropVariantClear(&pvar);
              if ( v12 >= 0 )
                return (unsigned int)v12;
              goto LABEL_23;
            }
          }
        }
LABEL_33:
        v12 = PropVariantToVariant(&pvar, a4);
        v17 = v12 < 0;
        goto LABEL_21;
      }
    }
LABEL_13:
    pData = pvar.bstrblobVal.pData;
    *(_OWORD *)&a4->vt = *(_OWORD *)&pvar.vt;
    *(_QWORD *)&pvar.vt = 0LL;
    a4->pRecInfo = (IRecordInfo *)pData;
    *(_OWORD *)&pvar.decVal.Lo32 = 0uLL;
    goto LABEL_14;
  }
LABEL_23:
  if ( !v22 )
  {
    v18 = CFSFolder::_Bind(v4, 0LL, a2, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, &ppvData);
    v12 = v18;
    if ( v18 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, GUID *, SAFEARRAYBOUND *))(*(_QWORD *)ppvData + 24LL))(
              ppvData,
              32LL,
              0LL,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              &rgsabound);
      if ( v12 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        v12 = (*(__int64 (__fastcall **)(SAFEARRAYBOUND, const struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)&rgsabound + 40LL))(
                rgsabound,
                a3,
                &pvar);
        if ( v12 >= 0 )
        {
          v12 = PSCoerceToCanonicalValue(a3, &pvar);
          if ( v12 >= 0 )
            v12 = StealVariantFromPropVariant(&pvar, a4);
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(SAFEARRAYBOUND))(**(_QWORD **)&rgsabound + 16LL))(rgsabound);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvData + 16LL))(ppvData);
    }
  }
  return (unsigned int)v12;
}
