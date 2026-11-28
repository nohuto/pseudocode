/*
 * XREFs of ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44
 * Callers:
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180156520 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180173398 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?s_GetDataObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18017C650 (-s_GetDataObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFO.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?LoadHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIUnknown@@KPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@5PEAPEAX@Z @ 0x18043C890 (-LoadHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIUnknown@@KPEBGPEAUIBindCtx@@PEAUIOplockPro.c)
 *     ?s_GetDropTarget@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804424A0 (-s_GetDropTarget@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFO.c)
 *     ?s_GetExtractLogo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442600 (-s_GetExtractLogo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 *     ?s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442700 (-s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IP.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HandlerTypeStringToKnownHandlerType@CFileSysItemString@@IEAA?AW4KNOWNHANDLERTYPE@@PEBG@Z @ 0x180106F54 (-_HandlerTypeStringToKnownHandlerType@CFileSysItemString@@IEAA-AW4KNOWNHANDLERTYPE@@PEBG@Z.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18014B164 (-FailForceReturn@@YAHJ@Z.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     BindCtx_GetMode @ 0x1801969A0 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 *     ?GetHandlerFromCache@@YAJPEAUIShellItem@@HPEAUIBindCtx@@AEBU_GUID@@22PEAPEAX@Z @ 0x1803DADB4 (-GetHandlerFromCache@@YAJPEAUIShellItem@@HPEAUIBindCtx@@AEBU_GUID@@22PEAPEAX@Z.c)
 *     ?_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18047CB24 (-_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREAT.c)
 *     BindCtx_ContainsInterruptableOplockRequest @ 0x18047CC50 (BindCtx_ContainsInterruptableOplockRequest.c)
 */

__int64 __fastcall CFileSysItemString::LoadHandler(
        IUnknown **this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct IBindCtx *a4,
        struct IOplockProvider *a5,
        const struct _GUID *a6,
        const struct _GUID *a7,
        void **a8)
{
  const WCHAR *v9; // r15
  __int64 v11; // rcx
  int HandlerClsidAndFlags; // edi
  unsigned int v14; // ebx
  int v15; // edi
  int v16; // eax
  struct IShellItem *v17; // [rsp+58h] [rbp-81h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-79h] BYREF
  struct _GUID v19; // [rsp+68h] [rbp-71h] BYREF
  _WORD v20[40]; // [rsp+80h] [rbp-59h] BYREF

  v9 = a3;
  *a8 = 0LL;
  if ( !a3 )
  {
    v20[0] = 0;
    SHStringFromGUIDW(a7, v20, 39LL);
    v9 = v20;
  }
  punk = 0LL;
  if ( (int)GetObjectFromBindCtx(a4, L"DelegateStream", &GUID_0000000c_0000_0000_c000_000000000046, (void **)&punk) >= 0 )
    IUnknown_Set(this + 71, punk);
  HandlerClsidAndFlags = CFileSysItemString::GetHandlerClsidAndFlags(
                           (CFileSysItemString *)this,
                           v9,
                           &v19,
                           (enum HANDLERFLAGS *)&v17);
  if ( HandlerClsidAndFlags >= 0 )
  {
    if ( (v14 = (unsigned int)v17, ((unsigned int)v17 & 0x30000) == 0)
      || (BindCtx_GetMode(a4, 32LL) & 3) != 0
      || ((HandlerClsidAndFlags = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, GUID *, struct IShellItem **))this[72][31].lpVtbl[1].QueryInterface)(
                                    &this[72][31],
                                    this[75],
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &v17),
           HandlerClsidAndFlags < 0)
       || (HandlerClsidAndFlags = GetHandlerFromCache(v17, HIWORD(v14) & 1, a4, a7, a6, a7, a8),
           ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17),
           HandlerClsidAndFlags < 0))
      && !(unsigned int)FailForceReturn(HandlerClsidAndFlags) )
    {
      v15 = CFileSysItemString::_HandlerTypeStringToKnownHandlerType(v11, v9);
      if ( (unsigned int)BindCtx_ContainsInterruptableOplockRequest(a4) )
        v14 |= 0x100000u;
      if ( (unsigned int)BindCtx_ContainsObject(a4, L"GetAsyncHandler") )
        v14 |= 0x40000u;
      if ( v15 == 2 )
      {
        v14 |= 0x80002u;
      }
      else
      {
        if ( v15 == 5 )
          v14 |= 0x200002u;
        if ( v15 == 3 )
        {
          v16 = CFileSysItemString::_PropertyHandlerCreateInstance(this, v14, &v19);
          goto LABEL_19;
        }
      }
      v16 = CFileSysItemString::HandlerCreateInstance(this, v14, &v19);
LABEL_19:
      HandlerClsidAndFlags = v16;
    }
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&punk);
  return (unsigned int)HandlerClsidAndFlags;
}
