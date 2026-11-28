/*
 * XREFs of ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016E408
 * Callers:
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D628 (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20 (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x18016EDE8 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18016F044 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_PopulateIDXLatest@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V4@@@Z @ 0x180257AC4 (-_PopulateIDXLatest@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V4@@@Z.c)
 *     ?_GetEnumMode@CFSFolder@@IEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z @ 0x180257BA0 (-_GetEnumMode@CFSFolder@@IEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z.c)
 *     ?_PopulateID@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEBXIHPEFAUIDFOLDER@@@Z @ 0x180257BD4 (-_PopulateID@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEBXIHPEFAUIDFOLDER@@@Z.c)
 *     ILCreateWithHidden @ 0x180263534 (ILCreateWithHidden.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x18027CC64 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x180282118 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180441C04 (-_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_PopulateIDXV3@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V3@@@Z @ 0x180442110 (-_PopulateIDXV3@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V3@@@Z.c)
 */

__int64 __fastcall CFSFolder::_CreateIDList(
        CFSFolder *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        unsigned __int16 *a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        enum FOLDER_ENUM_MODE a8,
        struct _ITEMIDLIST_RELATIVE **a9)
{
  _BYTE *v9; // rbx
  _BYTE *v10; // r12
  unsigned __int16 *v11; // rdi
  __int64 v13; // rbx
  __int64 v14; // r15
  unsigned int v15; // r15d
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // r14d
  struct _ITEMIDLIST_RELATIVE *v19; // rdi
  _WORD *v20; // rbx
  unsigned __int64 v21; // r13
  __int64 v22; // r8
  unsigned int v23; // r14d
  int v24; // ecx
  WORD v25; // ax
  _DWORD *v26; // r14
  CFSFolder *v27; // r12
  CFSFolder *v28; // rcx
  __int64 v29; // rax
  char *v30; // rdi
  BOOL v31; // r14d
  __int64 v33; // r11
  __int64 v34; // r10
  LPMALLOC v35; // rax
  LPMALLOC v36; // r8
  char *v37; // rcx
  char *v38; // rax
  unsigned __int16 *v39; // rax
  __int64 v40; // rax
  __int64 v41; // r14
  unsigned __int16 *v42; // rdi
  int v43; // eax
  const void *v44; // r8
  CFSFolder *v45; // rcx
  __int64 v46; // r15
  int CLSIDKey; // eax
  __int128 v48; // xmm0
  unsigned int v49; // [rsp+20h] [rbp-E0h]
  unsigned int v50; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v51; // [rsp+38h] [rbp-C8h]
  unsigned int v53; // [rsp+48h] [rbp-B8h]
  size_t Size; // [rsp+68h] [rbp-98h] BYREF
  WORD FatTime[2]; // [rsp+70h] [rbp-90h] BYREF
  WORD v57[2]; // [rsp+74h] [rbp-8Ch] BYREF
  WORD FatDate[4]; // [rsp+78h] [rbp-88h] BYREF
  WORD v59[4]; // [rsp+80h] [rbp-80h] BYREF
  LPMALLOC ppMalloc[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v61[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-60h]
  _BYTE Src[272]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v64[264]; // [rsp+1C0h] [rbp+C0h] BYREF

  v9 = (_BYTE *)(a2 + 564);
  v10 = (_BYTE *)(a2 + 44);
  v11 = a4;
  v51 = a4;
  if ( *(_WORD *)(a2 + 564) && !(unsigned int)IsAppCompatModeEnabled(19LL) )
    v10 = v9;
  v13 = -1LL;
  v14 = -1LL;
  if ( (unsigned int)DoesStringRoundTripW(v10, Src, 260LL) )
  {
    do
      ++v14;
    while ( Src[v14] );
    *(_DWORD *)v57 = 0;
    v15 = v14 + 1;
    v10 = Src;
  }
  else
  {
    do
      ++v14;
    while ( *(_WORD *)&v10[2 * v14] );
    v15 = 2 * v14 + 2;
    *(_DWORD *)v57 = 1;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( *(_WORD *)(a2 + 2 * v16 + 44) );
  v17 = 2 * v16 + 2;
  v50 = v17;
  *(_DWORD *)v59 = a7 & 8;
  v18 = v17 + 42;
  if ( (a7 & 8) == 0 )
    v18 = v17 + 46;
  v53 = 0;
  if ( (a7 & 1) != 0 )
  {
    if ( !v11 )
    {
      if ( CFSFolder::_DiscoverLocalizedName(a1, a3, (const struct tagWIN32_FIND_DATA_EX *)a2, v64, v49) < 0 )
        goto LABEL_11;
      v11 = v64;
      v51 = v64;
    }
    do
      ++v13;
    while ( v11[v13] );
    v53 = v13 + 1;
    v18 += 2 * (v13 + 1);
  }
  else
  {
    v51 = 0LL;
  }
LABEL_11:
  v19 = 0LL;
  v20 = 0LL;
  v21 = 2 * ((v15 + 15) >> 1);
  v22 = *((_QWORD *)a1 + 77);
  v23 = 2 * ((v18 + 1) >> 1);
  if ( !v22 || a3 )
  {
    if ( (unsigned int)v21 <= 0xFFFF && v23 <= 0xFFFF )
    {
      v24 = v23 + v21;
      if ( (unsigned __int64)(v23 + (unsigned int)v21) + 2 <= 0xFFFF )
      {
        *(_DWORD *)FatDate = v24 + 2;
        v20 = CoTaskMemAlloc((unsigned int)(v24 + 4));
        if ( !v20 )
          goto LABEL_46;
        Size = 0LL;
        if ( CoGetMalloc(1u, ppMalloc) >= 0 )
        {
          Size = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v20);
          ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
        }
        memset_0(v20, 0, Size);
        v25 = FatDate[0];
        v20[v21 / 2] = v23 + 2;
        *v20 = v25;
        *(_WORD *)((char *)v20 + v25 - 2) = 2 * ((v15 + 15) >> 1);
      }
    }
    if ( !v20 )
      goto LABEL_46;
    v26 = (_DWORD *)(a2 + 20);
    *((_DWORD *)v20 + 1) = *(_DWORD *)(a2 + 32);
    v20[6] = *(_WORD *)a2;
    if ( FileTimeToDosDateTime((const FILETIME *)(a2 + 20), FatDate, FatTime) )
    {
      v20[4] = FatDate[0];
      v20[5] = FatTime[0];
    }
    else if ( (unsigned int)*v26 + ((unsigned __int64)*(unsigned int *)(a2 + 24) << 32) )
    {
      v20[4] = 1;
    }
    memcpy_0(v20 + 7, v10, v15);
    v27 = a1;
    v28 = (CFSFolder *)(50 - (unsigned int)((*(_BYTE *)a2 & 0x10) != 0));
    *((_BYTE *)v20 + 2) = 50 - ((*(_BYTE *)a2 & 0x10) != 0);
    v29 = *((_QWORD *)a1 + 63) - *(_QWORD *)&FOLDERID_PublicDesktop.Data1;
    if ( !v29 )
      v29 = *((_QWORD *)a1 + 64) - *(_QWORD *)FOLDERID_PublicDesktop.Data4;
    if ( !v29 )
    {
      LOBYTE(v28) = (unsigned __int8)v28 | 0x38;
      *((_BYTE *)v20 + 2) = (_BYTE)v28;
    }
    if ( *(_DWORD *)v57 )
      *((_BYTE *)v20 + 2) |= 0x34u;
    v30 = (char *)v20 + (unsigned int)v21;
    if ( *(_DWORD *)v59 )
    {
      CFSFolder::_PopulateIDXV3(
        v28,
        (const struct tagWIN32_FIND_DATA_EX *)a2,
        v50,
        v51,
        v53,
        (struct IDFOLDEREX_V3 *)((char *)v20 + (unsigned int)v21));
    }
    else
    {
      *((_DWORD *)v30 + 1) = -1091633148;
      *((_DWORD *)v30 + 7) = *(_DWORD *)(a2 + 28);
      if ( FileTimeToDosDateTime((const FILETIME *)(a2 + 4), FatTime, FatDate) )
      {
        *((_WORD *)v30 + 4) = FatTime[0];
        *((_WORD *)v30 + 5) = FatDate[0];
      }
      if ( FileTimeToDosDateTime((const FILETIME *)(a2 + 12), FatTime, FatDate) )
      {
        *((_WORD *)v30 + 6) = FatTime[0];
        *((_WORD *)v30 + 7) = FatDate[0];
      }
      *(_QWORD *)(v30 + 20) = *(_QWORD *)(a2 + 592);
      *((_DWORD *)v30 + 8) = *(_DWORD *)(a2 + 36);
      *((_WORD *)v30 + 1) = 9;
      *((_WORD *)v30 + 8) = 46;
      ualstrcpynW(v30 + 46, a2 + 44);
      if ( v51 )
      {
        *((_WORD *)v30 + 18) = v50 + 46;
        ualstrcpynW(&v30[(unsigned __int16)(v50 + 46)], v51);
      }
      *(_DWORD *)(v30 + 42) = 0;
      if ( FileTimeToDosDateTime((const FILETIME *)(a2 + 20), v57, v59)
        && DosDateTimeToFileTime(v57[0], v59[0], (LPFILETIME)&Size) )
      {
        *(_DWORD *)(v30 + 42) = Size - *v26;
      }
    }
    v31 = 0;
    if ( a8 == FEM_NAVIGATION )
      v31 = CFSFolder::_ItemHasNavigationEnum(a1, (const struct _ITEMID_CHILD *)v20) != 0;
    *(_DWORD *)(v30 + 38) = v31;
    v19 = (struct _ITEMIDLIST_RELATIVE *)v20;
  }
  else
  {
    v39 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v22 + 24LL))(
                                *((_QWORD *)a1 + 77),
                                (unsigned int)(v21 + 6));
    *(_QWORD *)FatDate = v39;
    if ( !v39 )
      goto LABEL_46;
    v40 = ILCreateWithHidden(*v39, v23);
    v41 = v40;
    if ( v40 )
    {
      v42 = *(unsigned __int16 **)FatDate;
      memcpy_0((void *)(v40 + 2), (const void *)(*(_QWORD *)FatDate + 2LL), (unsigned __int16)**(_WORD **)FatDate - 2LL);
      v43 = *(_DWORD *)v57;
      v20 = (_WORD *)(v41 + 10);
      v44 = v10;
      *(_DWORD *)(v41 + 6) = 1179862595;
      v27 = a1;
      *(_WORD *)(v41 + 10) = 2 * ((v15 + 15) >> 1);
      CFSFolder::_PopulateID(a1, (const struct tagWIN32_FIND_DATA_EX *)a2, v44, v15, v43, (struct IDFOLDER *)(v41 + 10));
      v46 = v41 + *v42;
      if ( *(_DWORD *)v59 )
        CFSFolder::_PopulateIDXV3(
          v45,
          (const struct tagWIN32_FIND_DATA_EX *)a2,
          v50,
          v51,
          v53,
          (struct IDFOLDEREX_V3 *)v46);
      else
        CFSFolder::_PopulateIDXLatest(
          v45,
          (const struct tagWIN32_FIND_DATA_EX *)a2,
          v50,
          v51,
          v53,
          (struct IDFOLDEREX_V4 *)v46);
      v19 = (struct _ITEMIDLIST_RELATIVE *)v41;
      *(_DWORD *)(v46 + 38) = CFSFolder::_GetEnumMode(a1, (const struct _ITEMID_CHILD *)v41, a8);
    }
    else
    {
      v27 = a1;
    }
    CoTaskMemFree(*(LPVOID *)FatDate);
  }
  if ( v19 )
  {
    if ( v20 && (a7 & 2) != 0 )
    {
      v33 = *(_QWORD *)&GUID_NULL.Data1;
      v34 = *(_QWORD *)GUID_NULL.Data4;
      v35 = *(LPMALLOC *)(a2 + 600);
      *(_OWORD *)ppMalloc = *(_OWORD *)(a2 + 600);
      v36 = ppMalloc[1];
      v37 = (char *)ppMalloc[0] - *(_QWORD *)&GUID_NULL.Data1;
      if ( ppMalloc[0] == *(LPMALLOC *)&GUID_NULL.Data1 )
        v37 = (char *)ppMalloc[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v37 && (a7 & 4) != 0 )
      {
        CFSFolder::_DiscoverJunctionCLSID(
          v27,
          a3,
          (const struct IDFOLDER *)v20,
          (const unsigned __int16 *)(a2 + 44),
          (struct _GUID *)ppMalloc);
        v36 = ppMalloc[1];
        v35 = ppMalloc[0];
        v34 = *(_QWORD *)GUID_NULL.Data4;
        v33 = *(_QWORD *)&GUID_NULL.Data1;
      }
      v38 = (char *)v35 - v33;
      if ( !v38 )
        v38 = (char *)v36 - v34;
      if ( v38 )
      {
        CLSIDKey = SHRegGetCLSIDKey(ppMalloc, 0LL, 0LL, 0LL, 1, &Size);
        if ( CLSIDKey >= 0 )
        {
          RegCloseKey((HKEY)Size);
          v48 = *(_OWORD *)ppMalloc;
          *((_BYTE *)v20 + 2) |= 0x80u;
          v61[0] = 24;
          v62 = v48;
          v61[1] = -1091633149;
          v19 = ILAppendHiddenID(v19, (const struct _HIDDENITEMID *)v61);
        }
      }
    }
    if ( v19 && a5 )
      v19 = (struct _ITEMIDLIST_RELATIVE *)ILAppendHiddenStringW(v19, a6, a5);
  }
LABEL_46:
  *a9 = v19;
  return v19 == 0LL ? 0x8007000E : 0;
}
