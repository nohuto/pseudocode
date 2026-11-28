/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C3D60 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     SHAddIconsToCache @ 0x1800298D0 (SHAddIconsToCache.c)
 *     LookupBackIconIndex @ 0x180029970 (LookupBackIconIndex.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180042754 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180042BF0 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     IconCache_AboutToExtractIcons @ 0x18007FC9C (IconCache_AboutToExtractIcons.c)
 *     IconCache_DoneExtractingIcons @ 0x18008B02C (IconCache_DoneExtractingIcons.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x18008EC20 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C1460 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHDefExtractIconW @ 0x1800C3A70 (SHDefExtractIconW.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C3D24 (-IconCacheReady@@YAHXZ.c)
 *     AddToBackIconTable @ 0x1800C42F8 (AddToBackIconTable.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180193F50 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1802E0ED4 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _GetILIndexGivenPXIcon(struct PXICONPARAMS *a1, int *a2)
{
  int FallbackIcon; // edi
  CExtractIconBase *v5; // rcx
  __int64 v6; // rdx
  HRESULT (__fastcall *v7)(CExtractIconBase *, __int64, unsigned __int16 *, unsigned int, int *, unsigned int *); // rax
  __int64 result; // rax
  __int64 v9; // rdx
  UINT v10; // r14d
  __int64 v11; // rcx
  int v12; // ebx
  unsigned int v13; // r15d
  int v14; // r12d
  _RTL_CRITICAL_SECTION *v15; // rax
  __int64 v16; // rdx
  CIconCache *v17; // rcx
  _RTL_CRITICAL_SECTION *v18; // rax
  int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // ebx
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  HRESULT IconW; // eax
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v40[264]; // [rsp+260h] [rbp+160h] BYREF

  iIndex = -1;
  FallbackIcon = -1;
  uFlags = 0;
  pszIconFile[0] = 0;
  v5 = *(CExtractIconBase **)a1;
  v6 = *((unsigned int *)a1 + 9);
  v7 = *(HRESULT (__fastcall **)(CExtractIconBase *, __int64, unsigned __int16 *, unsigned int, int *, unsigned int *))(*(_QWORD *)v5 + 24LL);
  if ( v7 == CExtractIconBase::GetIconLocation )
    LODWORD(result) = CExtractIconBase::GetIconLocation(v5, v6, pszIconFile, 0x104u, &iIndex, &uFlags);
  else
    LODWORD(result) = v7(v5, v6, pszIconFile, 260u, &iIndex, &uFlags);
  v10 = uFlags;
  v11 = pszIconFile[0];
  v12 = result;
  if ( (int)result < 0 || (uFlags & 8) == 0 || pszIconFile[0] != 42 || pszIconFile[1] )
  {
    v13 = -2147483638;
    if ( (_DWORD)result == -2147483638 )
    {
      if ( (*((_BYTE *)a1 + 36) & 0x20) != 0 )
        goto LABEL_7;
      v12 = -2147467259;
    }
    v9 = 0x80000000LL;
    if ( (int)(v12 + 0x80000000) >= 0 )
      goto LABEL_47;
LABEL_7:
    if ( !pszIconFile[0] )
    {
      v10 = uFlags | 8;
      uFlags |= 8u;
    }
    v14 = iIndex;
    *((_QWORD *)a1 + 3) = pszIconFile;
    *((_DWORD *)a1 + 10) = v10;
    *((_DWORD *)a1 + 8) = v14;
    if ( !v12 )
    {
      if ( (v10 & 0x10) != 0 || !(_WORD)v11 )
      {
LABEL_21:
        v19 = *((_DWORD *)a1 + 9);
        if ( (v19 & 0x20) != 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, int *, UINT *))(**(_QWORD **)a1 + 24LL))(
                 *(_QWORD *)a1,
                 v19 | 0x40u,
                 v40,
                 260LL,
                 &iIndex,
                 &uFlags)
            || (FallbackIcon = LookupBackIconIndex(v40, iIndex, uFlags), FallbackIcon == -1) )
          {
            FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
          }
          goto LABEL_17;
        }
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 1) = 0LL;
        IconCache_AboutToExtractIcons();
        v22 = Global_WindowsStorage_Untyped_rgshil(v21, v20);
        v25 = Global_WindowsStorage_Untyped_rgshil(v24, v23);
        v26 = IExtractIcon_Extract(
                *(struct IExtractIconW **)a1,
                pszIconFile,
                iIndex,
                (HICON *)a1 + 1,
                (HICON *)a1 + 2,
                *(unsigned __int16 *)(v22 + 40) | (*(unsigned __int16 *)(v25 + 48) << 16));
        v28 = uFlags;
        v29 = v26;
        if ( v26 == 1 && (uFlags & 8) == 0 )
        {
          v31 = Global_WindowsStorage_Untyped_rgshil(uFlags, v27);
          v34 = Global_WindowsStorage_Untyped_rgshil(v33, v32);
          IconW = SHDefExtractIconW(
                    pszIconFile,
                    iIndex,
                    uFlags,
                    (HICON *)a1 + 1,
                    (HICON *)a1 + 2,
                    *(unsigned __int16 *)(v31 + 40) | (*(unsigned __int16 *)(v34 + 48) << 16));
          v28 = uFlags;
          v29 = IconW;
        }
        if ( !*((_QWORD *)a1 + 1) )
          v29 = -2147467259;
        if ( !v29 )
        {
          if ( (v28 & 0x3A00) != 0 )
            _StampIcons(v28, (HICON *)a1 + 1);
          FallbackIcon = SHAddIconsToCache((struct PXICONPARAMS *)((char *)a1 + 8));
        }
        IconCache_DoneExtractingIcons(v28, v27);
        _DestroyIcons((HICON *)a1 + 1, 2);
        if ( FallbackIcon == -1 )
        {
          v30 = GetFallbackIcon(a1, uFlags, pszIconFile);
          v36 = v30;
          FallbackIcon = v30;
          if ( v29 >= 0 && v30 != -1 && pszIconFile[0] && (uFlags & 0x10) == 0 )
          {
            AddToBackIconTable((struct PXICONPARAMS *)((char *)a1 + 8), &v36);
            FallbackIcon = v36;
          }
          v12 = 1;
        }
        else
        {
          v12 = 0;
        }
LABEL_15:
        if ( FallbackIcon >= 0 )
        {
LABEL_16:
          v13 = v12;
LABEL_17:
          *a2 = FallbackIcon;
          return v13;
        }
LABEL_47:
        FallbackIcon = Shell_GetStockImageIndex(0);
        goto LABEL_16;
      }
      v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v9);
      EnterCriticalSection(v15);
      FallbackIcon = -1;
      if ( (unsigned int)IconCacheReady() )
        FallbackIcon = CIconCache::LookupBackIconIndex(v17, pszIconFile, v14, v10);
      v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v17, v16);
      LeaveCriticalSection(v18);
      if ( FallbackIcon != -1 )
        goto LABEL_15;
    }
    if ( v12 == 1 )
      goto LABEL_47;
    goto LABEL_21;
  }
  *a2 = iIndex;
  return (unsigned int)result;
}
