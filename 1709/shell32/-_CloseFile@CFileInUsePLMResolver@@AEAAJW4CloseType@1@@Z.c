/*
 * XREFs of ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x18037BE20
 * Callers:
 *     ?CloseFile@CFileInUsePLMResolver@@UEAAJXZ @ 0x18037B7C0 (-CloseFile@CFileInUsePLMResolver@@UEAAJXZ.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x18037BE20 (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007CF98 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x18037BE20 (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x1804B1B88 (-IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1804B1DE4 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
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
  char v19[4]; // [rsp+48h] [rbp-9h] BYREF
  signed int IsStronglyNamed; // [rsp+4Ch] [rbp-5h]
  DWORD v21; // [rsp+50h] [rbp-1h]
  int v22; // [rsp+54h] [rbp+3h]
  HANDLE hObject; // [rsp+58h] [rbp+7h] BYREF
  HANDLE v24; // [rsp+60h] [rbp+Fh]
  __int64 v25; // [rsp+68h] [rbp+17h]
  char *v26; // [rsp+70h] [rbp+1Fh]
  __int64 v27; // [rsp+78h] [rbp+27h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+2Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+37h] BYREF

  v22 = a2;
  v25 = a1;
  FileW = (char *)CreateFileW((LPCWSTR)(a1 + 32), 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  v26 = FileW;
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
            v27 = 0LL;
            v8 = ppv;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
            v9 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   &SID_ProcessLifetimeManagerControl,
                   &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                   &v27);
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
                v21 = v11;
                v12 = OpenProcess(0x1000u, 0, v11);
                v24 = v12;
                if ( v12 )
                {
                  IsStronglyNamed = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v12, &hObject, v13);
                  if ( !IsStronglyNamed )
                  {
                    IsStronglyNamed = ARI::ProcessToken::SysAppId::IsStronglyNamed(hObject, v19, v15);
                    if ( hObject != (HANDLE)-4LL )
                      CloseHandle(hObject);
                  }
                  CloseHandle(v24);
                  LastError = IsStronglyNamed;
                }
                else
                {
                  LastError = GetLastError();
                }
                v16 = LastError < 0;
                if ( LastError > 0 )
                  v16 = 1;
                if ( !v16 && v19[0] )
                {
                  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 56LL))(v27, v21);
                  Error = v17;
                  if ( v17 < 0 )
                  {
                    if ( v17 == -2147483638 && !v22 )
                    {
                      SHProcessMessagesUntilEvent(0LL, 0LL, 0x1388u);
                      Error = CFileInUsePLMResolver::_CloseFile(v25, 1LL);
                    }
                  }
                  else
                  {
                    SHProcessMessagesUntilEvent(0LL, 0LL, 0x3E8u);
                  }
                }
                ++v10;
              }
              while ( Error >= 0 );
              FileW = v26;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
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
