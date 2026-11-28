/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1801DB7CC
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801DD460 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1801DAB98 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801DC2B8 (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        DirectUI::Element *pHandlerChooser,
        CAutoPlayHandlerChooser *peParent,
        DirectUI::Element *pszDeviceID,
        const wchar_t *pszHandler,
        wchar_t *pszDisplayName,
        wchar_t *pszIconLocation,
        wchar_t *clrDownloadingColor,
        unsigned int ppElement,
        DirectUI::Element **resmgr)
{
  DirectUI::Element **v9; // r15
  AutoPlayTile *v13; // rax
  unsigned int v14; // edx
  void *v15; // rcx
  AutoPlayTile *v16; // rdi
  int inited; // ebx
  wchar_t **p_pszDeviceID; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r9
  unsigned int v21; // edx
  void *v22; // rcx
  const unsigned __int16 *v23; // rsi
  const wchar_t *v24; // rdx
  const wchar_t *v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned int *pdwDeferCookie; // [rsp+20h] [rbp-58h]
  unsigned int *pdwDeferCookiea; // [rsp+20h] [rbp-58h]
  DirectUI::Element *peDummy; // [rsp+80h] [rbp+8h] BYREF

  peDummy = pHandlerChooser;
  v9 = resmgr;
  *resmgr = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>();
  v16 = v13;
  if ( v13 )
  {
    p_pszDeviceID = &v13->_pszDeviceID;
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( pszHandler[v20] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(
               v15,
               v14,
               pszHandler,
               v20,
               (unsigned __int64)pdwDeferCookie,
               p_pszDeviceID);
    if ( inited < 0 )
      goto LABEL_25;
    do
      ++v19;
    while ( pszDisplayName[v19] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(
               v22,
               v21,
               pszDisplayName,
               v19,
               (unsigned __int64)pdwDeferCookiea,
               &v16->_pszDownloadingHandler);
    if ( inited < 0 )
      goto LABEL_25;
    v16->_pDownloadingHandlerChooser = peParent;
    _InterlockedAdd((volatile signed __int32 *)&peParent->_cRef, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 0xBu, pszDeviceID, 0LL);
    if ( inited < 0 )
      goto LABEL_25;
    inited = CDUIResourceManager::CreateElement(
               &g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               v16,
               pszDeviceID,
               0LL,
               &peDummy);
    if ( inited < 0 )
      goto LABEL_25;
    v23 = pszIconLocation;
    v24 = clrDownloadingColor;
    v25 = pszIconLocation;
    v16->_clrDownloadingColor = ppElement;
    inited = AutoPlayTile::InitUI(v16, v24, v25, 0LL);
    if ( inited < 0 )
      goto LABEL_25;
    inited = DirectUI::Element::SetAccName(v16, v23);
    if ( inited < 0 )
      goto LABEL_25;
    inited = DirectUI::Element::SetID(v16, v23);
    if ( inited < 0 )
      goto LABEL_25;
    v26 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(peDummy, v26);
    inited = Descendent ? DirectUI::Element::SetLayoutPos(Descendent, -3) : -2147418113;
    if ( inited < 0 )
      goto LABEL_25;
    v28 = StrToID(L"eProgress");
    v29 = DirectUI::Element::FindDescendent(peDummy, v28);
    inited = v29 ? DirectUI::Element::SetLayoutPos(v29, 1) : -2147418113;
    if ( inited < 0 )
      goto LABEL_25;
    if ( (dword_1806873E4 & 1) == 0 )
    {
      DownloadingKeys[0].Store = DEVPROP_STORE_USER;
      dword_1806873E4 |= 1u;
      DownloadingKeys[0].Key = DEVPKEY_DeviceSetup_DCA_State;
      DownloadingKeys[0].LocaleName = 0LL;
    }
    inited = DevCreateObjectQuery(
               2LL,
               1LL,
               1LL,
               DownloadingKeys,
               0,
               0LL,
               AutoPlayTile::DownloadStateChange,
               v16,
               &v16->_hDownloadingStateQuery);
    if ( inited < 0 )
    {
LABEL_25:
      DirectUI::Element::Destroy(v16, 1);
    }
    else
    {
      v16->_fDownloading = 1;
      v16->_iGroupID = GROUPID_RECOMMENDED;
      *v9 = v16;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
