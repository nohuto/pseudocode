/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A5974
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1804A6FE0 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x1804A74EC (TransferFileContents.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180124CAC (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x180298D4C (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180299A00 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     DataObj_SaveToFile @ 0x180449A98 (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAGK@Z @ 0x1804A5868 (-CreateProgressStatusStr@@YAXPEBGPEAGK@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804A62A4 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1804A63F0 (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804A65CC (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1804A68F4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804A6938 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804A6A80 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1804A6C94 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A6CB4 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 */

__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  __int64 v1; // r14
  unsigned __int64 TotalFileSize; // r13
  struct IProgressDialog *v4; // rax
  unsigned int v5; // r15d
  IUnknown *v6; // rdi
  struct IDataObject *v7; // rdx
  signed int DescriptorWithNameCleanup; // esi
  HCURSOR CursorW; // rax
  int v10; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v12; // rcx
  char *v13; // rax
  int v14; // r12d
  int v15; // r8d
  BOOL v16; // r12d
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  UINT v20; // edx
  struct IDataObject *v21; // rcx
  IUnknown v22; // rax
  bool v23; // sf
  int v24; // r12d
  IUnknown v25; // rax
  HGLOBAL v26; // rcx
  struct IDataObject *v27; // rcx
  struct IDataObject *v28; // rcx
  const char *v30; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+30h] [rbp-D8h]
  int v32; // [rsp+38h] [rbp-D0h]
  int v33; // [rsp+3Ch] [rbp-CCh]
  BOOL v34; // [rsp+40h] [rbp-C8h]
  struct IProgressDialog *v35; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v37; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v38; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v39; // [rsp+68h] [rbp-A0h]
  __int64 v40; // [rsp+70h] [rbp-98h]
  HCURSOR hCursor; // [rsp+78h] [rbp-90h]
  HGLOBAL v42[3]; // [rsp+80h] [rbp-88h] BYREF
  HGLOBAL v43; // [rsp+98h] [rbp-70h]
  HWND phwnd; // [rsp+B0h] [rbp-58h] BYREF
  struct IFolderView2 *v45; // [rsp+B8h] [rbp-50h] BYREF
  struct tagSTGMEDIUM v46; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v47; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-28h]
  int v49; // [rsp+E8h] [rbp-20h]
  int v50; // [rsp+ECh] [rbp-1Ch]
  int v51; // [rsp+F0h] [rbp-18h]
  __int16 v52; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v53; // [rsp+100h] [rbp-8h]
  int v54; // [rsp+108h] [rbp+0h]
  unsigned int v55; // [rsp+10Ch] [rbp+4h]
  int v56; // [rsp+110h] [rbp+8h]
  int Src; // [rsp+118h] [rbp+10h] BYREF
  STGMEDIUM v58; // [rsp+120h] [rbp+18h] BYREF
  __int128 v59; // [rsp+138h] [rbp+30h]
  int v60; // [rsp+148h] [rbp+40h]
  int v61; // [rsp+14Ch] [rbp+44h]
  int v62; // [rsp+150h] [rbp+48h]
  struct _FILEDESCRIPTORW v63; // [rsp+158h] [rbp+50h] BYREF
  WCHAR pszPathOut[264]; // [rsp+3A8h] [rbp+2A0h] BYREF
  WCHAR Buffer[264]; // [rsp+5B8h] [rbp+4B0h] BYREF
  unsigned __int16 v66[264]; // [rsp+7C8h] [rbp+6C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A10h] [rbp+908h]

  v1 = 0LL;
  v36 = 0LL;
  TotalFileSize = 0LL;
  v37 = 0LL;
  v4 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  v5 = 0;
  v35 = v4;
  v6 = (IUnknown *)v4;
  if ( v4 )
  {
    ((void (__fastcall *)(struct IProgressDialog *, _QWORD, _QWORD, __int64, _QWORD))v4->lpVtbl->SetAnimation)(
      v4,
      *((_QWORD *)this + 2),
      0LL,
      2LL,
      0LL);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)this + 12) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v6->lpVtbl[3].AddRef)(v6, 2LL, Buffer, 0LL, 0LL);
  }
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v45);
  v7 = (struct IDataObject *)*((_QWORD *)this + 4);
  v61 = *((_DWORD *)this + 12);
  memset(&v58, 0, sizeof(v58));
  v59 = 0LL;
  v60 = 1;
  v62 = 1;
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize((CFileGroupDescriptorReader *)&v58, v7);
  if ( DescriptorWithNameCleanup < 0 )
    goto LABEL_80;
  Src = 0;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  if ( v6 )
  {
    TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v58);
    v37 = TotalFileSize;
    if ( (_QWORD)v59 )
      v10 = *(_DWORD *)(v59 + 4);
    else
      v10 = *(_DWORD *)(*((_QWORD *)&v59 + 1) + 4LL);
    lpVtbl = v6->lpVtbl;
    if ( (v10 & 0x4000) != 0 )
    {
      ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v6, 1LL, 0LL);
    }
    else
    {
      ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v6);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      v6 = 0LL;
      v35 = 0LL;
    }
  }
  if ( IUnknown_GetWindow(v6, &phwnd) < 0 )
    phwnd = (HWND)*((_QWORD *)this + 2);
  memset_0(v42, 0, 0x30uLL);
  v12 = *((_QWORD *)this + 4);
  v50 = -1;
  v48 = 0LL;
  memset(&v46, 0, sizeof(v46));
  v47 = word_1806BA8E0;
  v49 = 1;
  v51 = 1;
  v33 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v12 + 24LL))(v12, &v47, &v46);
  if ( v33 >= 0 )
  {
    v13 = (char *)GlobalLock(v46.hBitmap);
    *((_QWORD *)this + 14) = v13;
    if ( v13 )
      *((_QWORD *)this + 14) = v13 + 8;
  }
  v32 = 0;
  v14 = 0;
  if ( !CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v58) )
    goto LABEL_70;
  v40 = v15;
  while ( 1 )
  {
    DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                  (CFileGroupDescriptorReader *)&v58,
                                  *((PCWSTR *)this + 3),
                                  v5,
                                  &v63);
    if ( DescriptorWithNameCleanup < 0 )
      goto LABEL_69;
    if ( PathCchCombine(pszPathOut, 0x104uLL, *((PCWSTR *)this + 3), v63.cFileName) < 0 )
      break;
    if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_3366348088_63272812_FeatureDescriptorDetails)
      && !(unsigned int)SHWindowsPolicy(&POLID_AllowAllCopyFGDDestinations)
      && (PathComparePaths(*((LPCWCH *)this + 3), pszPathOut) & 8) == 0 )
    {
      DescriptorWithNameCleanup = -2147024773;
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x2AD,
        (unsigned int)"shell\\shell32\\copyfgd.cpp",
        (const char *)0x8007007BLL,
        (int)"virtual file descriptor resolved outside the transfer destination",
        v30);
LABEL_66:
      *((_DWORD *)this + 12) = 0;
      goto LABEL_69;
    }
    v34 = !StrChrW(v63.cFileName, 0x5Cu) && !StrChrW(v63.cFileName, 0x2Fu);
    v16 = (v63.dwFlags & 4) != 0 && (v63.dwFileAttributes & 0x10) != 0;
    DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszPathOut, 5LL);
    v17 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v58);
    v18 = ValidateCreateFileFromClip(phwnd, &v63, v17 - v5 - 1, pszPathOut, (struct YNLIST *)v42) - 2;
    if ( !v18 )
    {
      *((_DWORD *)this + 12) = 0;
      DescriptorWithNameCleanup = -2147023673;
      v5 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v58) - 1;
      goto LABEL_63;
    }
    v19 = v18 - 4;
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        *((_DWORD *)this + 12) = 0;
        goto LABEL_63;
      }
    }
    else
    {
      ++v32;
    }
    if ( v6 )
    {
      v20 = 5974;
      if ( *((_DWORD *)this + 12) != 1 )
        v20 = 5976;
      LoadStringW(g_hinst, v20, Buffer, 260);
      StringCchPrintfW(v66, 260LL, Buffer, v63.cFileName);
      ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v6->lpVtbl[3].AddRef)(
        v6,
        1LL,
        v66,
        1LL,
        0LL);
      CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char *)v66);
      ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *))v6->lpVtbl[3].AddRef)(v6, 2LL, v66);
    }
    if ( v16 )
    {
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszPathOut, 1LL);
      if ( DescriptorWithNameCleanup < 0 )
        goto LABEL_66;
      if ( (v63.dwFlags & 4) != 0 )
        SetFileAttributesW(pszPathOut, v63.dwFileAttributes);
    }
    else
    {
      if ( DescriptorWithNameCleanup < 0 )
        goto LABEL_67;
      IUnknown_SetSite(*((IUnknown **)this + 4), v6);
      v21 = (struct IDataObject *)*((_QWORD *)this + 4);
      v53 = 0LL;
      v52 = word_1806BA8D6;
      v54 = v60;
      v31 = *((_QWORD *)this + 16);
      v55 = v5;
      v56 = 13;
      DescriptorWithNameCleanup = DataObj_SaveToFile(
                                    v21,
                                    (__int64)&v52,
                                    pszPathOut,
                                    (__int64)&v63,
                                    (struct PROGRESSINFO *)&v35,
                                    v31);
      IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
      v6 = (IUnknown *)v35;
      if ( DescriptorWithNameCleanup == -2147023673 )
      {
        TotalFileSize = v37;
        v1 = v36;
        if ( v35 )
        {
          v38 = __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow);
          v22.lpVtbl = (struct IUnknownVtbl *)v35->lpVtbl;
          v1 = __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow) + v36;
          v36 += __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow);
          ((void (__fastcall *)(struct IProgressDialog *, __int64, unsigned __int64))v22.lpVtbl[3].QueryInterface)(
            v35,
            v36,
            v37);
          if ( ((unsigned int (__fastcall *)(IUnknown *))v6->lpVtbl[2].AddRef)(v6) )
            goto LABEL_69;
        }
        DescriptorWithNameCleanup = 0;
        goto LABEL_63;
      }
      if ( DescriptorWithNameCleanup < 0 )
      {
LABEL_67:
        MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v63.cFileName);
        goto LABEL_66;
      }
      TotalFileSize = v37;
      v1 = v36;
    }
    if ( v34 && *((_BYTE *)this + 52) )
    {
      v23 = v40 < 0;
      v24 = Src;
      *((_DWORD *)this + 30) = Src;
      if ( !v23 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(v46.hBitmap) )
        *((_QWORD *)this + 14) = 0LL;
      if ( v45 )
        CCopyThread::PositionFileFromDrop(this, v45, pszPathOut);
      Src = v24 + 1;
    }
    if ( v6 )
    {
      v39 = __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow);
      v25.lpVtbl = v6->lpVtbl;
      v1 += __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow);
      v36 = v1;
      ((void (__fastcall *)(IUnknown *, __int64, unsigned __int64))v25.lpVtbl[3].QueryInterface)(v6, v1, TotalFileSize);
      if ( ((unsigned int (__fastcall *)(IUnknown *))v6->lpVtbl[2].AddRef)(v6) )
      {
        DescriptorWithNameCleanup = -2147023673;
        goto LABEL_69;
      }
    }
LABEL_63:
    if ( ++v5 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v58) )
      goto LABEL_69;
  }
  DescriptorWithNameCleanup = -2147024774;
LABEL_69:
  v14 = v32;
LABEL_70:
  if ( v42[0] )
    GlobalFree(v42[0]);
  v26 = v43;
  if ( v43 )
    GlobalFree(v43);
  if ( v33 >= 0 )
    ReleaseStgMediumHGLOBAL(v26, &v46);
  if ( !DescriptorWithNameCleanup )
    DescriptorWithNameCleanup = v14 == 0;
  SetCursor(hCursor);
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v27 = (struct IDataObject *)*((_QWORD *)this + 4);
    Src = *((_DWORD *)this + 12);
    DataObj_SetBlob(v27, word_1806BA8EE, &Src, 4uLL);
    v28 = (struct IDataObject *)*((_QWORD *)this + 4);
    Src = *((_DWORD *)this + 12);
    DataObj_SetBlob(v28, word_1806BA900, &Src, 4uLL);
  }
LABEL_80:
  if ( v45 )
    ((void (__fastcall *)(struct IFolderView2 *))v45->lpVtbl->Release)(v45);
  if ( v6 )
  {
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl[1].AddRef)(v6);
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( v58.tymed == 1 && v58.hBitmap )
    GlobalUnlock(v58.hBitmap);
  ReleaseStgMedium(&v58);
  return (unsigned int)DescriptorWithNameCleanup;
}
