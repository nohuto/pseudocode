/*
 * XREFs of ?WriteDatapointForPlay@CDevicesCharmSQMWriter@@UEAAJW4DEVICES_CHARM_ACTION@@I_NI11111PEBG@Z @ 0x1803FAB60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801B5FEC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForPlay(
        CDevicesCharmSQMWriter *this,
        unsigned int action,
        unsigned int cItems,
        bool fIsProtected,
        unsigned int sourceCapabilities,
        bool fIsLaunchedFromApp,
        bool fIsSelectedEnpointLocal,
        bool fIsLocalEnpdoint,
        bool fIsFilteringCertifiedDevices,
        bool fIsConnectionSucceeded,
        const wchar_t *pszSelectedDeviceCategory)
{
  unsigned int v12; // r14d
  unsigned int v15; // r15d
  wchar_t *pszStringData; // rdx
  _SQM_STREAM_ENTRY_EX rgStreamEntries[12]; // [rsp+30h] [rbp-D1h] BYREF

  v12 = fIsProtected;
  v15 = 4;
  if ( CompareStringOrdinal(pszSelectedDeviceCategory, -1, L"Multimedia.DMR", -1, 0) == 2 )
    v15 = 0;
  if ( CompareStringOrdinal(pszSelectedDeviceCategory, -1, L"MultiMedia.DMR.Audio", -1, 0) == 2 )
    v15 = 1;
  if ( CompareStringOrdinal(pszSelectedDeviceCategory, -1, L"MultiMedia.DMR.Image", -1, 0) == 2 )
    v15 = 2;
  rgStreamEntries[1].cbStruct = action;
  rgStreamEntries[2].cbStruct = cItems;
  rgStreamEntries[4].cbStruct = sourceCapabilities;
  if ( CompareStringOrdinal(pszSelectedDeviceCategory, -1, L"MultiMedia.DMR.Video", -1, 0) == 2 )
    v15 = 3;
  rgStreamEntries[5].cbStruct = fIsLaunchedFromApp;
  rgStreamEntries[6].cbStruct = fIsSelectedEnpointLocal;
  rgStreamEntries[7].cbStruct = fIsLocalEnpdoint;
  rgStreamEntries[8].cbStruct = fIsFilteringCertifiedDevices;
  rgStreamEntries[9].cbStruct = fIsConnectionSucceeded;
  rgStreamEntries[0].val.qwVal = 0x100000010LL;
  rgStreamEntries[1].val.qwVal = 0x100000010LL;
  rgStreamEntries[2].val.qwVal = 0x100000010LL;
  rgStreamEntries[3].cbStruct = v12;
  rgStreamEntries[3].val.qwVal = 0x100000010LL;
  rgStreamEntries[4].val.qwVal = 0x100000010LL;
  rgStreamEntries[5].val.qwVal = 0x100000010LL;
  rgStreamEntries[6].val.qwVal = 0x100000010LL;
  rgStreamEntries[7].val.qwVal = 0x100000010LL;
  rgStreamEntries[8].val.qwVal = 0x100000010LL;
  rgStreamEntries[9].val.qwVal = 0x100000010LL;
  pszStringData = this->_spszSourceUserAppModelID._pszStringData;
  rgStreamEntries[10].cbStruct = v15;
  WinSqmCreateStringStreamEntryEx((_SQM_STREAM_ENTRY_EX *)&rgStreamEntries[10].val, pszStringData);
  WinSqmCreateStringStreamEntryEx(
    (_SQM_STREAM_ENTRY_EX *)&rgStreamEntries[11].val,
    this->_spszSourceAppPackageFullName._pszStringData);
  WinSqmAddToStreamEx(0LL, 12349LL, 12LL, &rgStreamEntries[0].val, 0);
  return 0LL;
}
