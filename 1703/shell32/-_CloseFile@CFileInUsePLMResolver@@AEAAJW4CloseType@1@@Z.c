/*
 * XREFs of ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x18037C400
 * Callers:
 *     ?CloseFile@CFileInUsePLMResolver@@UEAAJXZ @ 0x18037BD30 (-CloseFile@CFileInUsePLMResolver@@UEAAJXZ.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x18037C400 (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B4214 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x18037C400 (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1804AFC3C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x1804B02E0 (-IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CFileInUsePLMResolver::_CloseFile(__int64 a1, int a2)
{
  char *FileW; // rdi
  int Error; // esi
  unsigned int *v4; // rax
  unsigned int *v5; // rbx
  NTSTATUS v6; // eax
  signed int v7; // eax
  LPVOID v8; // rsi
  int v9; // eax
  unsigned int v10; // edi
  DWORD v11; // ecx
  HANDLE v12; // rax
  void **v13; // r8
  signed int LastError; // eax
  bool *v15; // r8
  bool v16; // sf
  int v17; // eax
  HWND v18; // rcx
  char v20[4]; // [rsp+48h] [rbp-9h] BYREF
  signed int IsStronglyNamed; // [rsp+4Ch] [rbp-5h]
  DWORD v22; // [rsp+50h] [rbp-1h]
  int v23; // [rsp+54h] [rbp+3h]
  HANDLE hObject; // [rsp+58h] [rbp+7h] BYREF
  HANDLE v25; // [rsp+60h] [rbp+Fh]
  __int64 v26; // [rsp+68h] [rbp+17h]
  char *v27; // [rsp+70h] [rbp+1Fh]
  __int64 v28; // [rsp+78h] [rbp+27h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+2Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+37h] BYREF

  v23 = a2;
  v26 = a1;
  FileW = (char *)CreateFileW((LPCWSTR)(a1 + 32), 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  v27 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = (unsigned int *)CoTaskMemAlloc(0x1000uLL);
    v5 = v4;
    if ( v4 )
    {
      v6 = NtQueryInformationFile(FileW, &IoStatusBlock, v4, 0x1000u, FileProcessIdsUsingFileInformation);
      v7 = RtlNtStatusToDosError(v6);
      Error = v7;
      if ( v7 > 0 )
        Error = (unsigned __int16)v7 | 0x80070000;
      if ( Error >= 0 )
      {
        if ( *v5 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          Error = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
          if ( Error >= 0 )
          {
            v28 = 0LL;
            v8 = ppv;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
            v9 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   &SID_ProcessLifetimeManagerControl,
                   &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                   &v28);
            IsStronglyNamed = 0;
            Error = v9;
            if ( v9 >= 0 )
            {
              v10 = IsStronglyNamed;
              do
              {
                if ( v10 >= *v5 )
                  break;
                v11 = -1;
                if ( *(_QWORD *)&v5[2 * v10 + 2] <= 0xFFFFFFFFuLL )
                  v11 = v5[2 * v10 + 2];
                v22 = v11;
                v12 = OpenProcess(0x1000u, 0, v11);
                v25 = v12;
                if ( v12 )
                {
                  IsStronglyNamed = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v12, &hObject, v13);
                  if ( !IsStronglyNamed )
                  {
                    IsStronglyNamed = ARI::ProcessToken::SysAppId::IsStronglyNamed(hObject, v20, v15);
                    if ( hObject != (HANDLE)-4LL )
                      CloseHandle(hObject);
                  }
                  CloseHandle(v25);
                  LastError = IsStronglyNamed;
                }
                else
                {
                  LastError = GetLastError();
                }
                v16 = LastError < 0;
                if ( LastError > 0 )
                  v16 = 1;
                if ( !v16 && v20[0] )
                {
                  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 56LL))(v28, v22);
                  Error = v17;
                  if ( v17 < 0 )
                  {
                    if ( v17 == -2147483638 && !v23 )
                    {
                      SHProcessMessagesUntilEvent(v18, 0LL, 0x1388u);
                      Error = CFileInUsePLMResolver::_CloseFile(v26, 1LL);
                    }
                  }
                  else
                  {
                    SHProcessMessagesUntilEvent(v18, 0LL, 0x3E8u);
                  }
                }
                ++v10;
              }
              while ( Error >= 0 );
              FileW = v27;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        else
        {
          Error = -2147467259;
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
    CoTaskMemFree(v5);
  }
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return (unsigned int)Error;
}
