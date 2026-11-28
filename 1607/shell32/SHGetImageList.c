/*
 * XREFs of SHGetImageList @ 0x1800C4F60
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1800054BC (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1800059F4 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180011190 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     CreateBitmapFromIcon @ 0x18002AC20 (CreateBitmapFromIcon.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18002B93C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x180042DDC (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x1800567F0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18011F9B8 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1801269B8 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1801434EC (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x1802A1AE0 (GetStockIconIndexAndSystemIL.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E419C (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18042F100 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18045EC50 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804EF6EC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetIconFromItem @ 0x1804FEA78 (GetIconFromItem.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x18051A850 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     FileIconInit @ 0x180029C50 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18002A2A8 (-_IsSHILInited@@YAHXZ.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)); // rax
  HRESULT v12; // ebx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 (__fastcall **v17)(__int64, GUID *, __int64 *); // rbx
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rbx
  _RTL_CRITICAL_SECTION *v23; // rax
  __int64 v25; // rax
  _DWORD *v26; // rbx
  __int64 (__fastcall ***v27)(__int64, GUID *, __int64 *); // [rsp+40h] [rbp-68h] BYREF
  __int64 v28; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v29[5]; // [rsp+50h] [rbp-58h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v26 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v26 )
    {
      FileIconInit(1);
      if ( !(unsigned int)_IsSHILInited() )
        return -2147024882;
    }
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v6);
  EnterCriticalSection(v8);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v11 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))qword_1806BB178;
    if ( qword_1806BB178 == -1 )
    {
      GetProcFromComCtl32(&qword_1806BB178, "ImageList_CoCreateInstance");
      v11 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))qword_1806BB178;
    }
    if ( v11 )
      v12 = v11(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v27);
    else
      v12 = -2147467259;
    if ( v12 >= 0 )
    {
      v13 = Global_WindowsStorage_Untyped_rgshil(v10, v9);
      v16 = Global_WindowsStorage_Untyped_rgshil(v15, v14);
      v17 = *v27;
      v18 = (_DWORD *)Global_WindowsStorage_ccIcon();
      v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, _QWORD, _QWORD, _DWORD, int))v17[41])(
              v27,
              *(unsigned int *)(v16 + 40),
              *(unsigned int *)(v13 + 44),
              *v18 | 0x20001u,
              0,
              32);
      if ( v12 >= 0 )
      {
        v12 = (**v27)((__int64)v27, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v28);
        if ( v12 >= 0 )
        {
          v21 = 0;
          v22 = 0LL;
          do
          {
            ++v21;
            v20 = *(_QWORD *)(v22 * 8 + Global_WindowsStorage_Untyped_rgshil(v20, v19));
            v29[v22++] = v20;
          }
          while ( (unsigned __int64)v21 < 5 );
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v28 + 24LL))(v28, 5LL, v29);
          if ( v12 >= 0 )
            v12 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v28)(v28, riid, ppvObj);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v27)[2])(v27);
    }
  }
  else if ( (unsigned int)v5 > 4 )
  {
    v12 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v25 = Global_WindowsStorage_Untyped_rgshil(v10, v9);
    v12 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v25 + 8 * v5))(
            *(_QWORD *)(v25 + 8 * v5),
            riid,
            ppvObj);
  }
  v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v9);
  LeaveCriticalSection(v23);
  return v12;
}
