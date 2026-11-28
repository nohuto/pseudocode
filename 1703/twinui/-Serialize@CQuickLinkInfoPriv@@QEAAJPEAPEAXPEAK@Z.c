/*
 * XREFs of ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1803F22E0
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803F25C8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x1803F21E0 (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Serialize(CQuickLinkInfoPriv *this, void **phGlobal, unsigned int *pcbSize)
{
  int v6; // ebx
  __int16 v8; // [rsp+20h] [rbp-20h] BYREF
  wchar_t *pszAppId; // [rsp+28h] [rbp-18h]
  wchar_t **prgDataPackageFormats; // [rsp+30h] [rbp-10h]
  CNamedPropertyStoreHelper propStore; // [rsp+68h] [rbp+28h] BYREF

  *phGlobal = 0LL;
  *pcbSize = 0;
  propStore._pStore = 0LL;
  v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&propStore._pStore);
  if ( v6 < 0 )
    goto LABEL_23;
  pszAppId = this->_quickLinkInfo.pszAppId;
  v8 = 31;
  v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"appId", (const tagPROPVARIANT *)&v8);
  if ( v6 < 0 )
    goto LABEL_23;
  pszAppId = this->_quickLinkInfo.pszAcId;
  v8 = 31;
  v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"acId", (const tagPROPVARIANT *)&v8);
  if ( v6 < 0 )
    goto LABEL_23;
  pszAppId = this->_quickLinkInfo.pszPackageId;
  v8 = 31;
  v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"packageId", (const tagPROPVARIANT *)&v8);
  if ( v6 < 0 )
    goto LABEL_23;
  pszAppId = this->_quickLinkInfo.pszTitle;
  v8 = 31;
  v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"Title", (const tagPROPVARIANT *)&v8);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( this->_quickLinkInfo.pszAppName )
  {
    pszAppId = this->_quickLinkInfo.pszAppName;
    v8 = 31;
    v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"Application", (const tagPROPVARIANT *)&v8);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  pszAppId = this->_quickLinkInfo.pszIconReference;
  v8 = 31;
  v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"IconReference", (const tagPROPVARIANT *)&v8);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( this->_quickLinkInfo.pszTargetId )
  {
    pszAppId = this->_quickLinkInfo.pszTargetId;
    v8 = 31;
    v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"targetId", (const tagPROPVARIANT *)&v8);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  if ( this->_quickLinkInfo.cDataPackageFormats )
  {
    LODWORD(pszAppId) = this->_quickLinkInfo.cDataPackageFormats;
    prgDataPackageFormats = this->_quickLinkInfo.prgDataPackageFormats;
    v8 = 4127;
    v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"dataPackageFormats", (const tagPROPVARIANT *)&v8);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  if ( this->_quickLinkInfo.cFileExtension )
  {
    LODWORD(pszAppId) = this->_quickLinkInfo.cFileExtension;
    prgDataPackageFormats = this->_quickLinkInfo.prgFileExtension;
    v8 = 4127;
    v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"fileExtensions", (const tagPROPVARIANT *)&v8);
  }
  if ( v6 < 0
    || (v8 = 19,
        LODWORD(pszAppId) = this->_quickLinkInfo.cActivations,
        v6 = propStore._pStore->SetNamedValue(propStore._pStore, L"activationCount", (const tagPROPVARIANT *)&v8),
        v6 < 0) )
  {
LABEL_23:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, WPP_dbfe493da9473fa04a791fb5926a9fa2_Traceguids, v6);
    }
  }
  else
  {
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(&propStore, phGlobal, pcbSize);
  }
  if ( propStore._pStore )
    propStore._pStore->Release(propStore._pStore);
  return (unsigned int)v6;
}
