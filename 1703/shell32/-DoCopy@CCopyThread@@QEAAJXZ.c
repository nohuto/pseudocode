/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180414450
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x180415870 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x180415C38 (TransferFileContents.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180022AC0 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180090580 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1801E0774 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     DataObj_SaveToFile @ 0x1803B4148 (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAGK@Z @ 0x180414354 (-CreateProgressStatusStr@@YAXPEBGPEAGK@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x180414CEC (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x180414DF8 (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x180415058 (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804152C0 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180415420 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x180415530 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18041554C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 */

__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  __int64 v1; // r14
  unsigned __int64 TotalFileSize; // r12
  struct IProgressDialog *v4; // rax
  IUnknown *v5; // rbx
  struct IDataObject *v6; // rdx
  signed int DescriptorWithNameCleanup; // esi
  HCURSOR CursorW; // rax
  int v9; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r13
  char *v14; // rax
  unsigned int v15; // r15d
  BOOL v16; // r13d
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  UINT v20; // edx
  struct IDataObject *v21; // rcx
  IUnknown v22; // rax
  bool v23; // sf
  IUnknown v24; // rax
  HGLOBAL v25; // rcx
  struct IDataObject *v26; // rcx
  struct IDataObject *v27; // rcx
  __int64 v29; // [rsp+30h] [rbp-D8h]
  int v30; // [rsp+38h] [rbp-D0h]
  BOOL v31; // [rsp+3Ch] [rbp-CCh]
  int v32; // [rsp+40h] [rbp-C8h]
  struct IProgressDialog *v33; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v35; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v36; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v37; // [rsp+68h] [rbp-A0h]
  __int64 v38; // [rsp+70h] [rbp-98h]
  HCURSOR hCursor; // [rsp+78h] [rbp-90h]
  HGLOBAL v40[3]; // [rsp+80h] [rbp-88h] BYREF
  HGLOBAL v41; // [rsp+98h] [rbp-70h]
  HWND phwnd; // [rsp+B0h] [rbp-58h] BYREF
  struct IFolderView2 *v43; // [rsp+B8h] [rbp-50h] BYREF
  struct tagSTGMEDIUM v44; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v45; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E8h] [rbp-20h]
  int v48; // [rsp+ECh] [rbp-1Ch]
  int v49; // [rsp+F0h] [rbp-18h]
  __int16 v50; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v51; // [rsp+100h] [rbp-8h]
  int v52; // [rsp+108h] [rbp+0h]
  unsigned int v53; // [rsp+10Ch] [rbp+4h]
  int v54; // [rsp+110h] [rbp+8h]
  int Src; // [rsp+118h] [rbp+10h] BYREF
  STGMEDIUM v56; // [rsp+120h] [rbp+18h] BYREF
  __int128 v57; // [rsp+138h] [rbp+30h]
  int v58; // [rsp+148h] [rbp+40h]
  int v59; // [rsp+14Ch] [rbp+44h]
  int v60; // [rsp+150h] [rbp+48h]
  struct _FILEDESCRIPTORW v61; // [rsp+158h] [rbp+50h] BYREF
  WCHAR pszPathOut[264]; // [rsp+3A8h] [rbp+2A0h] BYREF
  WCHAR Buffer[264]; // [rsp+5B8h] [rbp+4B0h] BYREF
  unsigned __int16 v64[264]; // [rsp+7C8h] [rbp+6C0h] BYREF

  v1 = 0LL;
  v34 = 0LL;
  TotalFileSize = 0LL;
  v35 = 0LL;
  v4 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  v33 = v4;
  v5 = (IUnknown *)v4;
  if ( v4 )
  {
    ((void (__fastcall *)(struct IProgressDialog *, _QWORD, _QWORD, __int64, _QWORD))v4->lpVtbl->SetAnimation)(
      v4,
      *((_QWORD *)this + 2),
      0LL,
      2LL,
      0LL);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)this + 12) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v5->lpVtbl[3].AddRef)(v5, 2LL, Buffer, 0LL, 0LL);
  }
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v43);
  v6 = (struct IDataObject *)*((_QWORD *)this + 4);
  v59 = *((_DWORD *)this + 12);
  memset(&v56, 0, sizeof(v56));
  v57 = 0LL;
  v58 = 1;
  v60 = 1;
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize((CFileGroupDescriptorReader *)&v56, v6);
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v32 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v5 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v56);
      v35 = TotalFileSize;
      if ( (_QWORD)v57 )
        v9 = *(_DWORD *)(v57 + 4);
      else
        v9 = *(_DWORD *)(*((_QWORD *)&v57 + 1) + 4LL);
      lpVtbl = v5->lpVtbl;
      if ( (v9 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v5, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v5);
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        v5 = 0LL;
        v33 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v5, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    memset_0(v40, 0, 0x30uLL);
    v11 = *((_QWORD *)this + 4);
    v46 = 0LL;
    v48 = -1;
    memset(&v44, 0, sizeof(v44));
    v45 = word_1805EC180;
    v47 = 1;
    v49 = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
            v11,
            &v45,
            &v44);
    v13 = v12;
    Src = v12;
    if ( v12 >= 0 )
    {
      v14 = (char *)GlobalLock(v44.hBitmap);
      *((_QWORD *)this + 14) = v14;
      if ( v14 )
        *((_QWORD *)this + 14) = v14 + 8;
    }
    v30 = 0;
    v15 = 0;
    v38 = v13;
    while ( 1 )
    {
      if ( v15 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v56)
        || (DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                          (CFileGroupDescriptorReader *)&v56,
                                          *((PCWSTR *)this + 3),
                                          v15,
                                          &v61),
            DescriptorWithNameCleanup < 0) )
      {
LABEL_64:
        if ( v40[0] )
          GlobalFree(v40[0]);
        v25 = v41;
        if ( v41 )
          GlobalFree(v41);
        if ( Src >= 0 )
          ReleaseStgMediumHGLOBAL(v25, &v44);
        if ( !DescriptorWithNameCleanup )
          DescriptorWithNameCleanup = v30 == 0;
        SetCursor(hCursor);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          v26 = (struct IDataObject *)*((_QWORD *)this + 4);
          Src = *((_DWORD *)this + 12);
          DataObj_SetBlob(v26, word_1805EC18E, &Src, 4uLL);
          v27 = (struct IDataObject *)*((_QWORD *)this + 4);
          Src = *((_DWORD *)this + 12);
          DataObj_SetBlob(v27, word_1805EC1A0, &Src, 4uLL);
        }
        break;
      }
      if ( PathCchCombine(pszPathOut, 0x104uLL, *((PCWSTR *)this + 3), v61.cFileName) < 0 )
      {
        DescriptorWithNameCleanup = -2147024774;
        goto LABEL_64;
      }
      v31 = !StrChrW(v61.cFileName, 0x5Cu) && !StrChrW(v61.cFileName, 0x2Fu);
      v16 = (v61.dwFlags & 4) != 0 && (v61.dwFileAttributes & 0x10) != 0;
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszPathOut, 5u);
      v17 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v56);
      v18 = ValidateCreateFileFromClip(phwnd, &v61, v17 + ~v15, pszPathOut, (struct YNLIST *)v40) - 2;
      if ( !v18 )
      {
        *((_DWORD *)this + 12) = 0;
        DescriptorWithNameCleanup = -2147023673;
        v15 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v56) - 1;
        goto LABEL_60;
      }
      v19 = v18 - 4;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          *((_DWORD *)this + 12) = 0;
          goto LABEL_60;
        }
      }
      else
      {
        ++v30;
      }
      if ( v5 )
      {
        v20 = 5974;
        if ( *((_DWORD *)this + 12) != 1 )
          v20 = 5976;
        LoadStringW(g_hinst, v20, Buffer, 260);
        StringCchPrintfW(v64, 260LL, Buffer, v61.cFileName);
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v5->lpVtbl[3].AddRef)(
          v5,
          1LL,
          v64,
          1LL,
          0LL);
        CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char *)v64);
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *))v5->lpVtbl[3].AddRef)(v5, 2LL, v64);
      }
      if ( v16 )
      {
        DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszPathOut, 1u);
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_62;
        if ( (v61.dwFlags & 4) != 0 )
          SetFileAttributesW(pszPathOut, v61.dwFileAttributes);
      }
      else
      {
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_61;
        IUnknown_SetSite(*((IUnknown **)this + 4), v5);
        v21 = (struct IDataObject *)*((_QWORD *)this + 4);
        v51 = 0LL;
        v50 = word_1805EC176;
        v52 = v58;
        v29 = *((_QWORD *)this + 16);
        v53 = v15;
        v54 = 13;
        DescriptorWithNameCleanup = DataObj_SaveToFile(
                                      v21,
                                      (__int64)&v50,
                                      pszPathOut,
                                      (__int64)&v61,
                                      (struct PROGRESSINFO *)&v33,
                                      v29);
        IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
        v5 = (IUnknown *)v33;
        if ( DescriptorWithNameCleanup == -2147023673 )
        {
          TotalFileSize = v35;
          v1 = v34;
          if ( v33 )
          {
            v36 = __PAIR64__(v61.nFileSizeHigh, v61.nFileSizeLow);
            v22.lpVtbl = (struct IUnknownVtbl *)v33->lpVtbl;
            v1 = __PAIR64__(v61.nFileSizeHigh, v61.nFileSizeLow) + v34;
            v34 += __PAIR64__(v61.nFileSizeHigh, v61.nFileSizeLow);
            ((void (__fastcall *)(struct IProgressDialog *, __int64, unsigned __int64))v22.lpVtbl[3].QueryInterface)(
              v33,
              v34,
              v35);
            if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
              goto LABEL_64;
          }
          DescriptorWithNameCleanup = 0;
          goto LABEL_60;
        }
        if ( DescriptorWithNameCleanup < 0 )
        {
LABEL_61:
          MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v61.cFileName);
LABEL_62:
          *((_DWORD *)this + 12) = 0;
          goto LABEL_64;
        }
        TotalFileSize = v35;
        v1 = v34;
      }
      if ( v31 && *((_BYTE *)this + 52) )
      {
        v23 = v38 < 0;
        *((_DWORD *)this + 30) = v32;
        if ( !v23 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(v44.hBitmap) )
          *((_QWORD *)this + 14) = 0LL;
        if ( v43 )
          CCopyThread::PositionFileFromDrop(this, v43, pszPathOut);
        ++v32;
      }
      if ( v5 )
      {
        v37 = __PAIR64__(v61.nFileSizeHigh, v61.nFileSizeLow);
        v24.lpVtbl = v5->lpVtbl;
        v1 += __PAIR64__(v61.nFileSizeHigh, v61.nFileSizeLow);
        v34 = v1;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int64))v24.lpVtbl[3].QueryInterface)(
          v5,
          v1,
          TotalFileSize);
        if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
        {
          DescriptorWithNameCleanup = -2147023673;
          goto LABEL_64;
        }
      }
LABEL_60:
      ++v15;
    }
  }
  if ( v43 )
    ((void (__fastcall *)(struct IFolderView2 *))v43->lpVtbl->Release)(v43);
  if ( v5 )
  {
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl[1].AddRef)(v5);
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( v56.tymed == 1 && v56.hBitmap )
    GlobalUnlock(v56.hBitmap);
  ReleaseStgMedium(&v56);
  return (unsigned int)DescriptorWithNameCleanup;
}
