/*
 * XREFs of SHGetImageList @ 0x1800BE310
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003E4B0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800BDE2C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800BE734 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18011419C (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18011F700 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1801474C0 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x180244EA0 (GetStockIconIndexAndSystemIL.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802851BC (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18029D380 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18029DD9C (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029EF90 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1804139B4 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180453440 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804EF2BC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 *     GetIconFromItem @ 0x180518A4C (GetIconFromItem.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x18054AFA0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     FileIconInit @ 0x180070860 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180070EE8 (-_IsSHILInited@@YAHXZ.c)
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  LPWSTR v10; // rbx
  HRESULT v11; // esi
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 (__fastcall **v17)(__int64, GUID *, __int64 *); // rbx
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // edi
  __int64 v23; // rbx
  _RTL_CRITICAL_SECTION *v24; // rax
  __int64 v26; // rax
  _DWORD *v27; // rbx
  __int64 (__fastcall ***v28)(__int64, GUID *, __int64 *); // [rsp+30h] [rbp-68h] BYREF
  __int64 v29; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v30[5]; // [rsp+40h] [rbp-58h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v27 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v27 )
    {
      FileIconInit(1);
      if ( !(unsigned int)_IsSHILInited() )
        return -2147024882;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v10 = qword_180707D88;
    if ( qword_180707D88 == (LPWSTR)-1LL )
    {
      GetProcFromComCtl32((FARPROC *)&qword_180707D88, "ImageList_CoCreateInstance");
      v10 = qword_180707D88;
    }
    if ( v10 )
      v11 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))v10)(
              &CLSID_GangImageList,
              0LL,
              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
              &v28);
    else
      v11 = -2147467259;
    if ( v11 >= 0 )
    {
      v12 = Global_WindowsStorage_Untyped_rgshil(v8, v7, v9);
      v16 = Global_WindowsStorage_Untyped_rgshil(v14, v13, v15);
      v17 = *v28;
      v18 = (_DWORD *)Global_WindowsStorage_ccIcon();
      v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, _QWORD, _QWORD, _DWORD, int))v17[41])(
              v28,
              *(unsigned int *)(v16 + 40),
              *(unsigned int *)(v12 + 44),
              *v18 | 0x20001u,
              0,
              32);
      if ( v11 >= 0 )
      {
        v11 = (**v28)((__int64)v28, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v29);
        if ( v11 >= 0 )
        {
          v22 = 0;
          v23 = 0LL;
          do
          {
            ++v22;
            v20 = *(_QWORD *)(v23 * 8 + Global_WindowsStorage_Untyped_rgshil(v20, v19, v21));
            v30[v23++] = v20;
          }
          while ( (unsigned __int64)v22 < 5 );
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v29 + 24LL))(v29, 5LL, v30);
          if ( v11 >= 0 )
            v11 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v29)(v29, riid, ppvObj);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v28)[2])(v28);
    }
  }
  else if ( (unsigned int)v5 > 4 )
  {
    v11 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v26 = Global_WindowsStorage_Untyped_rgshil(v8, v7, v9);
    v11 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v26 + 8 * v5))(
            *(_QWORD *)(v26 + 8 * v5),
            riid,
            ppvObj);
  }
  v24 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v24);
  return v11;
}
