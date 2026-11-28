/*
 * XREFs of DataObj_SaveToFile @ 0x180449A98
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A5974 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x1804497A0 (-AddZoneIdentifier@@YAJPEBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x1804498DC (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18047E434 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5,
        __int64 a6)
{
  int v9; // ebx
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD v12; // r12d
  int v13; // r15d
  int v14; // eax
  HANDLE FileW; // r15
  DWORD v16; // r14d
  const void *v17; // rax
  signed int LastError; // eax
  const FILETIME *v19; // r9
  const FILETIME *v20; // r8
  const FILETIME *v21; // rdx
  signed int v22; // eax
  HANDLE v23; // rax
  void *v24; // r14
  const FILETIME *v25; // r9
  const FILETIME *v26; // r8
  const FILETIME *v27; // rdx
  unsigned int DWORD; // eax
  const unsigned __int16 *v29; // r8
  int v30; // eax
  enum FILE_ERROR_CAUSE_ITEM *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  LONG wEventId; // [rsp+48h] [rbp-B8h]
  IStorage *ppstgOpen; // [rsp+58h] [rbp-A8h] BYREF
  STGMEDIUM v35; // [rsp+60h] [rbp-A0h] BYREF
  IStream *ppstm; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v35.tymed = 0;
  v35.hBitmap = 0LL;
  v35.pUnkForRelease = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))a1->lpVtbl->GetData)(a1, a2, &v35);
  if ( v9 >= 0 )
  {
    wEventId = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    v12 = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      v12 = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    switch ( v35.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, v12, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v16 = *(_DWORD *)(a4 + 68);
          else
            v16 = GlobalSize(v35.hBitmap);
          v17 = GlobalLock(v35.hBitmap);
          if ( !WriteFile(FileW, v17, v16, (LPDWORD)&ppstm, 0LL) )
          {
            LastError = GetLastError();
            v9 = LastError;
            if ( LastError > 0 )
              v9 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(v35.hBitmap);
          if ( (*(_BYTE *)a4 & 0x38) != 0 )
          {
            if ( (*(_BYTE *)a4 & 0x20) != 0 )
              v19 = (const FILETIME *)(a4 + 56);
            else
              v19 = 0LL;
            if ( (*(_BYTE *)a4 & 0x10) != 0 )
              v20 = (const FILETIME *)(a4 + 48);
            else
              v20 = 0LL;
            if ( (*(_BYTE *)a4 & 8) != 0 )
              v21 = (const FILETIME *)(a4 + 40);
            else
              v21 = 0LL;
            SetFileTime(FileW, v21, v20, v19);
          }
          CloseHandle(FileW);
LABEL_44:
          if ( v9 >= 0 )
          {
LABEL_49:
            if ( v35.tymed != 1 )
            {
              if ( (*(_BYTE *)a4 & 0x38) != 0 )
              {
                v23 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
                v24 = v23;
                if ( v23 != (HANDLE)-1LL )
                {
                  v25 = (const FILETIME *)(a4 + 56);
                  if ( (*(_BYTE *)a4 & 0x20) == 0 )
                    v25 = 0LL;
                  v26 = (const FILETIME *)(a4 + 48);
                  if ( (*(_BYTE *)a4 & 0x10) == 0 )
                    v26 = 0LL;
                  v27 = (const FILETIME *)(a4 + 40);
                  if ( (*(_BYTE *)a4 & 8) == 0 )
                    v27 = 0LL;
                  SetFileTime(v23, v27, v26, v25);
                  CloseHandle(v24);
                }
              }
              if ( v12 )
                SetFileAttributesW(a3, v12);
            }
            DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_1806BA914, 0);
            if ( DWORD )
              AddZoneIdentifier(a3, DWORD, v29);
            if ( a6 )
            {
              v30 = ProtectFileToIdentity(a3, a6, 1LL);
              if ( v30 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x114,
                  (__int64)"shell\\shell32\\datautil.cpp",
                  (const char *)(unsigned int)v30);
            }
            SHChangeNotify(wEventId, 5u, a3, 0LL);
            SHChangeNotify(0x40000, 5u, a3, 0LL);
            goto LABEL_67;
          }
          DeleteFileW(a3);
          break;
        }
        v22 = GetLastError();
        v9 = v22;
        if ( v22 > 0 )
          v9 = (unsigned __int16)v22 | 0x80070000;
        break;
      case 4u:
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
        v9 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v9 >= 0 )
        {
          ppstgOpen = 0LL;
          wEventId = 0x2000;
          v13 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)v35.hBitmap + 40LL))(
                  v35.hBitmap,
                  0LL,
                  1LL,
                  &ppstgOpen);
          if ( v13 >= 0 )
            v13 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v35.hBitmap + 40LL))(
                    v35.hBitmap,
                    0LL,
                    0LL,
                    0LL);
          if ( DataObj_ShouldCopyWithProgress(a1, v35.pstm, a5) )
            v14 = SHCopyStreamWithProgress2(
                    v35.pstm,
                    ppstm,
                    *(struct IUnknown **)a5,
                    *(union _ULARGE_INTEGER *)((char *)a5 + 16),
                    *(union _ULARGE_INTEGER *)((char *)a5 + 8),
                    dwFlagsAndAttributes);
          else
            v14 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v35.hBitmap + 56LL))(
                    v35.hBitmap,
                    ppstm,
                    -1LL,
                    0LL,
                    0LL);
          v9 = v14;
          if ( v13 >= 0 )
            (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)v35.hBitmap + 40LL))(
              v35.hBitmap,
              ppstgOpen,
              0LL,
              0LL);
          if ( v9 < 0 )
          {
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
            DeleteFileW(a3);
          }
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
        break;
      case 8u:
        v9 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v9 < 0 )
          goto LABEL_67;
        v9 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)v35.hBitmap + 56LL))(
               v35.hBitmap,
               0LL,
               0LL,
               0LL,
               ppstgOpen);
        ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
        ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
        goto LABEL_44;
    }
    if ( v9 >= 0 )
      goto LABEL_49;
LABEL_67:
    ReleaseStgMedium(&v35);
  }
  return (unsigned int)v9;
}
