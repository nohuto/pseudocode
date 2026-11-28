/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180416C8C
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x18041818C (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x18041857C (TransferFileContents.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18002A950 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180065568 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800841B0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1801E1D50 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     DataObj_SaveToFile @ 0x1803B86D8 (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAGK@Z @ 0x180416B94 (-CreateProgressStatusStr@@YAXPEBGPEAGK@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x180417610 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x18041771C (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x180417970 (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x180417BE8 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180417D3C (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x180417E4C (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180417E68 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     EdpIsExcludedFromAutomaticEncryption @ 0x180418548 (EdpIsExcludedFromAutomaticEncryption.c)
 */

__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  __int64 v1; // r14
  unsigned __int64 TotalFileSize; // r13
  struct IProgressDialog *v4; // rax
  IUnknown *v5; // rdi
  struct IDataObject *v6; // rdx
  signed int DescriptorWithNameCleanup; // esi
  HCURSOR CursorW; // rax
  int v9; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r12
  char *v14; // rax
  unsigned int v15; // r15d
  int v16; // r12d
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  UINT v20; // edx
  DWORD FileAttributesW; // eax
  const char *v22; // r9
  DWORD dwFileAttributes; // eax
  int v24; // eax
  struct IDataObject *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  bool v28; // sf
  IUnknown v29; // rax
  HGLOBAL v30; // rcx
  struct IDataObject *v31; // rcx
  struct IDataObject *v32; // rcx
  int v34; // [rsp+38h] [rbp-D0h]
  int v35; // [rsp+3Ch] [rbp-CCh]
  int v36; // [rsp+40h] [rbp-C8h]
  int v37[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v39; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v40; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v41; // [rsp+68h] [rbp-A0h]
  __int64 v42; // [rsp+70h] [rbp-98h]
  HCURSOR hCursor; // [rsp+78h] [rbp-90h]
  HGLOBAL v44[3]; // [rsp+80h] [rbp-88h] BYREF
  HGLOBAL v45; // [rsp+98h] [rbp-70h]
  HWND phwnd; // [rsp+B0h] [rbp-58h] BYREF
  struct IFolderView2 *v47; // [rsp+B8h] [rbp-50h] BYREF
  struct tagSTGMEDIUM v48; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v49; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-28h]
  int v51; // [rsp+E8h] [rbp-20h]
  int v52; // [rsp+ECh] [rbp-1Ch]
  int v53; // [rsp+F0h] [rbp-18h]
  __int16 v54; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v55; // [rsp+100h] [rbp-8h]
  int v56; // [rsp+108h] [rbp+0h]
  unsigned int v57; // [rsp+10Ch] [rbp+4h]
  int v58; // [rsp+110h] [rbp+8h]
  int Src; // [rsp+118h] [rbp+10h] BYREF
  STGMEDIUM v60; // [rsp+120h] [rbp+18h] BYREF
  __int128 v61; // [rsp+138h] [rbp+30h]
  int v62; // [rsp+148h] [rbp+40h]
  int v63; // [rsp+14Ch] [rbp+44h]
  int v64; // [rsp+150h] [rbp+48h]
  struct _FILEDESCRIPTORW v65; // [rsp+158h] [rbp+50h] BYREF
  WCHAR pszPathOut[264]; // [rsp+3A8h] [rbp+2A0h] BYREF
  WCHAR Buffer[264]; // [rsp+5B8h] [rbp+4B0h] BYREF
  unsigned __int16 v68[264]; // [rsp+7C8h] [rbp+6C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A10h] [rbp+908h]

  v1 = 0LL;
  v38 = 0LL;
  TotalFileSize = 0LL;
  v39 = 0LL;
  v4 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  *(_QWORD *)v37 = v4;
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
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v47);
  v6 = (struct IDataObject *)*((_QWORD *)this + 4);
  v63 = *((_DWORD *)this + 12);
  memset(&v60, 0, sizeof(v60));
  v61 = 0LL;
  v62 = 1;
  v64 = 1;
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize((CFileGroupDescriptorReader *)&v60, v6);
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v36 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v5 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v60);
      v39 = TotalFileSize;
      if ( (_QWORD)v61 )
        v9 = *(_DWORD *)(v61 + 4);
      else
        v9 = *(_DWORD *)(*((_QWORD *)&v61 + 1) + 4LL);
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
        *(_QWORD *)v37 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v5, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    memset_0(v44, 0, 0x30uLL);
    v11 = *((_QWORD *)this + 4);
    v52 = -1;
    v50 = 0LL;
    memset(&v48, 0, sizeof(v48));
    v49 = word_1805EF220;
    v51 = 1;
    v53 = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
            v11,
            &v49,
            &v48);
    v13 = v12;
    Src = v12;
    if ( v12 >= 0 )
    {
      v14 = (char *)GlobalLock(v48.hBitmap);
      *((_QWORD *)this + 14) = v14;
      if ( v14 )
        *((_QWORD *)this + 14) = v14 + 8;
    }
    v34 = 0;
    v15 = 0;
    v42 = v13;
    while ( 1 )
    {
      if ( v15 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v60)
        || (v16 = 0,
            DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                          (CFileGroupDescriptorReader *)&v60,
                                          *((PCWSTR *)this + 3),
                                          v15,
                                          &v65),
            DescriptorWithNameCleanup < 0) )
      {
LABEL_74:
        if ( v44[0] )
          GlobalFree(v44[0]);
        v30 = v45;
        if ( v45 )
          GlobalFree(v45);
        if ( Src >= 0 )
          ReleaseStgMediumHGLOBAL(v30, &v48);
        if ( !DescriptorWithNameCleanup )
          DescriptorWithNameCleanup = v34 == 0;
        SetCursor(hCursor);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          v31 = (struct IDataObject *)*((_QWORD *)this + 4);
          Src = *((_DWORD *)this + 12);
          DataObj_SetBlob(v31, word_1805EF22E, &Src, 4uLL);
          v32 = (struct IDataObject *)*((_QWORD *)this + 4);
          Src = *((_DWORD *)this + 12);
          DataObj_SetBlob(v32, word_1805EF240, &Src, 4uLL);
        }
        break;
      }
      if ( PathCchCombine(pszPathOut, 0x104uLL, *((PCWSTR *)this + 3), v65.cFileName) < 0 )
      {
        DescriptorWithNameCleanup = -2147024774;
        goto LABEL_74;
      }
      if ( StrChrW(v65.cFileName, 0x5Cu) || (v35 = 1, StrChrW(v65.cFileName, 0x2Fu)) )
        v35 = 0;
      if ( (v65.dwFlags & 4) != 0 && (v65.dwFileAttributes & 0x10) != 0 )
        v16 = 1;
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszPathOut, 5u);
      v17 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v60);
      v18 = ValidateCreateFileFromClip(phwnd, &v65, v17 + ~v15, pszPathOut, (struct YNLIST *)v44) - 2;
      if ( !v18 )
      {
        *((_DWORD *)this + 12) = 0;
        DescriptorWithNameCleanup = -2147023673;
        v15 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v60) - 1;
        goto LABEL_70;
      }
      v19 = v18 - 4;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          *((_DWORD *)this + 12) = 0;
          goto LABEL_70;
        }
      }
      else
      {
        ++v34;
      }
      if ( v5 )
      {
        v20 = 5974;
        if ( *((_DWORD *)this + 12) != 1 )
          v20 = 5976;
        LoadStringW(g_hinst, v20, Buffer, 260);
        StringCchPrintfW(v68, 260LL, Buffer, v65.cFileName);
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v5->lpVtbl[3].AddRef)(
          v5,
          1LL,
          v68,
          1LL,
          0LL);
        CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char *)v68);
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *))v5->lpVtbl[3].AddRef)(v5, 2LL, v68);
      }
      if ( v16 )
      {
        DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszPathOut, 1u);
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_72;
        if ( (v65.dwFlags & 4) != 0 )
        {
          FileAttributesW = GetFileAttributesW(pszPathOut);
          if ( FileAttributesW == -1 )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x2E3,
              (__int64)"shell\\shell32\\copyfgd.cpp",
              v22);
            dwFileAttributes = v65.dwFileAttributes;
          }
          else
          {
            dwFileAttributes = v65.dwFileAttributes | FileAttributesW;
          }
          SetFileAttributesW(pszPathOut, dwFileAttributes);
        }
        if ( *((_QWORD *)this + 16) )
        {
          if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(pszPathOut) )
          {
            v24 = ProtectFileToIdentity(pszPathOut, *((_QWORD *)this + 16), 1LL);
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2EB,
                (__int64)"shell\\shell32\\copyfgd.cpp",
                (const char *)(unsigned int)v24);
          }
        }
      }
      else
      {
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_71;
        IUnknown_SetSite(*((IUnknown **)this + 4), v5);
        v25 = (struct IDataObject *)*((_QWORD *)this + 4);
        v54 = word_1805EF216;
        v56 = v62;
        v55 = 0LL;
        v57 = v15;
        v58 = 13;
        DescriptorWithNameCleanup = DataObj_SaveToFile(
                                      v25,
                                      (__int64)&v54,
                                      pszPathOut,
                                      (__int64)&v65,
                                      (struct PROGRESSINFO *)v37);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          if ( *((_QWORD *)this + 16) )
          {
            if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(pszPathOut) )
            {
              v26 = ProtectFileToIdentity(pszPathOut, *((_QWORD *)this + 16), 1LL);
              if ( v26 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x304,
                  (__int64)"shell\\shell32\\copyfgd.cpp",
                  (const char *)(unsigned int)v26);
            }
          }
        }
        IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
        v5 = *(IUnknown **)v37;
        if ( DescriptorWithNameCleanup == -2147023673 )
        {
          TotalFileSize = v39;
          v1 = v38;
          if ( *(_QWORD *)v37 )
          {
            v40 = __PAIR64__(v65.nFileSizeHigh, v65.nFileSizeLow);
            v27 = **(_QWORD **)v37;
            v1 = __PAIR64__(v65.nFileSizeHigh, v65.nFileSizeLow) + v38;
            v38 += __PAIR64__(v65.nFileSizeHigh, v65.nFileSizeLow);
            (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64))(v27 + 72))(*(_QWORD *)v37, v38, v39);
            if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
              goto LABEL_74;
          }
          DescriptorWithNameCleanup = 0;
          goto LABEL_70;
        }
        if ( DescriptorWithNameCleanup < 0 )
        {
LABEL_71:
          MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v65.cFileName);
LABEL_72:
          *((_DWORD *)this + 12) = 0;
          goto LABEL_74;
        }
        TotalFileSize = v39;
        v1 = v38;
      }
      if ( v35 && *((_BYTE *)this + 52) )
      {
        v28 = v42 < 0;
        *((_DWORD *)this + 30) = v36;
        if ( !v28 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(v48.hBitmap) )
          *((_QWORD *)this + 14) = 0LL;
        if ( v47 )
          CCopyThread::PositionFileFromDrop(this, v47, pszPathOut);
        ++v36;
      }
      if ( v5 )
      {
        v41 = __PAIR64__(v65.nFileSizeHigh, v65.nFileSizeLow);
        v29.lpVtbl = v5->lpVtbl;
        v1 += __PAIR64__(v65.nFileSizeHigh, v65.nFileSizeLow);
        v38 = v1;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int64))v29.lpVtbl[3].QueryInterface)(
          v5,
          v1,
          TotalFileSize);
        if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
        {
          DescriptorWithNameCleanup = -2147023673;
          goto LABEL_74;
        }
      }
LABEL_70:
      ++v15;
    }
  }
  if ( v47 )
    ((void (__fastcall *)(struct IFolderView2 *))v47->lpVtbl->Release)(v47);
  if ( v5 )
  {
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl[1].AddRef)(v5);
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( v60.tymed == 1 && v60.hBitmap )
    GlobalUnlock(v60.hBitmap);
  ReleaseStgMedium(&v60);
  return (unsigned int)DescriptorWithNameCleanup;
}
