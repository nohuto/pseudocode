/*
 * XREFs of DataObj_SaveToFile @ 0x1803B4148
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180414450 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801BFDB0 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x1803B3E60 (-AddZoneIdentifier@@YAJPEBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x1803B3F98 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     _EdpIsExcludedExtension @ 0x1803B46C4 (_EdpIsExcludedExtension.c)
 *     _EdpIsExcludedPath @ 0x1803B4764 (_EdpIsExcludedPath.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x1803F130C (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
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
  DWORD v12; // r14d
  int v13; // r15d
  int v14; // eax
  HANDLE FileW; // r15
  DWORD v16; // r12d
  const void *v17; // rax
  signed int LastError; // eax
  signed int v19; // eax
  HANDLE v20; // r15
  unsigned int DWORD; // eax
  const unsigned __int16 *v22; // r8
  int v23; // eax
  enum FILE_ERROR_CAUSE_ITEM *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  LONG wEventId; // [rsp+48h] [rbp-B8h]
  IStorage *ppstgOpen; // [rsp+58h] [rbp-A8h] BYREF
  STGMEDIUM v28; // [rsp+60h] [rbp-A0h] BYREF
  IStream *ppstm; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v28.tymed = 0;
  v28.hBitmap = 0LL;
  v28.pUnkForRelease = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))a1->lpVtbl->GetData)(a1, a2, &v28);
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
    switch ( v28.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, v12, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v16 = *(_DWORD *)(a4 + 68);
          else
            v16 = GlobalSize(v28.hBitmap);
          v17 = GlobalLock(v28.hBitmap);
          if ( !WriteFile(FileW, v17, v16, (LPDWORD)&ppstm, 0LL) )
          {
            LastError = GetLastError();
            v9 = LastError;
            if ( LastError > 0 )
              v9 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(v28.hBitmap);
          if ( (*(_DWORD *)a4 & 0x38) != 0 )
            SetFileTime(
              FileW,
              (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
              (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
              (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
          CloseHandle(FileW);
LABEL_35:
          if ( v9 >= 0 )
          {
LABEL_40:
            if ( v28.tymed != 1 )
            {
              if ( (*(_BYTE *)a4 & 0x38) != 0 )
              {
                v20 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
                if ( v20 != (HANDLE)-1LL )
                {
                  SetFileTime(
                    v20,
                    (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
                    (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
                    (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
                  CloseHandle(v20);
                }
              }
              if ( v12 )
                SetFileAttributesW(a3, v12);
            }
            DWORD = DataObj_GetDWORD(a1, word_1805EC1B2, 0);
            if ( DWORD )
              AddZoneIdentifier(a3, DWORD, v22);
            if ( a6 )
            {
              if ( !(unsigned __int8)EdpIsExcludedPath(a3) && !(unsigned __int8)EdpIsExcludedExtension(a3) )
              {
                v23 = ProtectFileToIdentity(a3, a6, 1LL);
                if ( v23 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    274LL,
                    (__int64)"shell\\shell32\\datautil.cpp",
                    (const char *)(unsigned int)v23);
              }
            }
            SHChangeNotify(wEventId, 5u, a3, 0LL);
            SHChangeNotify(0x40000, 5u, a3, 0LL);
            goto LABEL_54;
          }
          DeleteFileW(a3);
          break;
        }
        v19 = GetLastError();
        v9 = v19;
        if ( v19 > 0 )
          v9 = (unsigned __int16)v19 | 0x80070000;
        break;
      case 4u:
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        v9 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v9 >= 0 )
        {
          ppstgOpen = 0LL;
          wEventId = 0x2000;
          v13 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)v28.hBitmap + 40LL))(
                  v28.hBitmap,
                  0LL,
                  1LL,
                  &ppstgOpen);
          if ( v13 >= 0 )
            v13 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v28.hBitmap + 40LL))(
                    v28.hBitmap,
                    0LL,
                    0LL,
                    0LL);
          if ( DataObj_ShouldCopyWithProgress(a1, v28.pstm, a5) )
            v14 = SHCopyStreamWithProgress2(
                    v28.pstm,
                    ppstm,
                    *(struct IUnknown **)a5,
                    *(union _ULARGE_INTEGER *)((char *)a5 + 16),
                    *(union _ULARGE_INTEGER *)((char *)a5 + 8),
                    dwFlagsAndAttributes);
          else
            v14 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v28.hBitmap + 56LL))(
                    v28.hBitmap,
                    ppstm,
                    -1LL,
                    0LL,
                    0LL);
          v9 = v14;
          if ( v13 >= 0 )
            (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)v28.hBitmap + 40LL))(
              v28.hBitmap,
              ppstgOpen,
              0LL,
              0LL);
          if ( v9 < 0 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
            DeleteFileW(a3);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        break;
      case 8u:
        v9 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v9 < 0 )
          goto LABEL_54;
        v9 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)v28.hBitmap + 56LL))(
               v28.hBitmap,
               0LL,
               0LL,
               0LL,
               ppstgOpen);
        ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
        ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
        goto LABEL_35;
    }
    if ( v9 >= 0 )
      goto LABEL_40;
LABEL_54:
    ReleaseStgMedium(&v28);
  }
  return (unsigned int)v9;
}
