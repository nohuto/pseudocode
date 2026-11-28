/*
 * XREFs of ?GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z @ 0x1805D383C
 * Callers:
 *     ?GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPVARIANT@@@Z @ 0x18041FF3C (-GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPV.c)
 *     ?GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z @ 0x1805D34B0 (-GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1803F6F14 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Delete@?$unique_ptr@GUhheap_deleter@wil@@@wistd@@AEAAXXZ @ 0x1805D3F68 (-_Delete@-$unique_ptr@GUhheap_deleter@wil@@@wistd@@AEAAXXZ.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1805D3F98 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetEncryptionIdentitiesForNetworkPath(
        const unsigned __int16 *a1,
        __int64 a2,
        struct tagPROPVARIANT *a3)
{
  char *FileW; // rax
  const char *v6; // r9
  char *v7; // rdi
  __int64 v8; // rdx
  char v9; // r15
  unsigned int LastErrorPreRelease; // esi
  PVOID v11; // rbx
  NTSTATUS v12; // eax
  void *v13; // rdx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // r9
  HRESULT v17; // eax
  int PartW; // eax
  __int64 v19; // rdx
  DWORD HTTPFromUNCPath; // eax
  int EnterpriseId; // r12d
  _QWORD *Pointer; // rbx
  ULONG_PTR Information; // rsi
  HRESULT inited; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  PVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  _WORD *v28; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  char v30; // [rsp+70h] [rbp-90h]
  DWORD Size; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR UncPath[3]; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR ppszServer; // [rsp+98h] [rbp-68h] BYREF
  char FileInformation[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v35; // [rsp+A4h] [rbp-5Ch]
  WCHAR Url[2088]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszOut[2088]; // [rsp+1170h] [rbp+1070h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2208h] [rbp+2108h]

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  FileW = (char *)CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v7 = FileW;
  if ( FileW == (char *)-1LL )
  {
    v8 = 43LL;
LABEL_23:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v8,
                            (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
                            v6);
    goto LABEL_48;
  }
  if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
  {
    v8 = 46LL;
    goto LABEL_23;
  }
  v9 = 0;
  if ( v35 != 0x20000 )
  {
    if ( v35 != 3014656 )
    {
      v9 = 1;
      goto LABEL_45;
    }
    if ( !PathIsUNCEx(a1, &ppszServer) )
    {
      v8 = 90LL;
      goto LABEL_23;
    }
    memset(UncPath, 0, sizeof(UncPath));
    PartW = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)UncPath,
              (__int64)L"\\\\",
              0xFFFFFFFFFFFFFFFFuLL);
    LastErrorPreRelease = PartW;
    if ( PartW >= 0 )
    {
      PartW = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64 *)UncPath,
                (__int64)ppszServer);
      LastErrorPreRelease = PartW;
      if ( PartW >= 0 )
      {
        Size = 2084;
        HTTPFromUNCPath = DavGetHTTPFromUNCPath(UncPath[0], Url, &Size);
        if ( HTTPFromUNCPath )
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_Win32PreRelease(
                                  retaddr,
                                  99LL,
                                  (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
                                  (const char *)HTTPFromUNCPath);
LABEL_41:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)UncPath);
          goto LABEL_48;
        }
        LODWORD(pv) = 2084;
        PartW = UrlGetPartW(Url, pszOut, (DWORD *)&pv, 2u, 0);
        LastErrorPreRelease = PartW;
        if ( PartW >= 0 )
        {
          v28 = 0LL;
          IoStatusBlock.Pointer = &v28;
          IoStatusBlock.Information = 0LL;
          v30 = 1;
          EnterpriseId = NetworkIsolationGetEnterpriseId(pszOut, 0LL, &IoStatusBlock.Information);
          if ( v30 )
          {
            Pointer = IoStatusBlock.Pointer;
            Information = IoStatusBlock.Information;
            if ( IoStatusBlock.Information != *(_QWORD *)IoStatusBlock.Pointer )
            {
              wistd::unique_ptr<unsigned short,wil::hheap_deleter>::_Delete(IoStatusBlock.Pointer);
              *Pointer = Information;
            }
          }
          if ( !EnterpriseId && v28 && *v28 )
          {
            IoStatusBlock.Pointer = v28;
            inited = InitPropVariantFromStringVector((PCWSTR *)&IoStatusBlock, 1u, a3);
            LastErrorPreRelease = inited;
            if ( inited < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x6E,
                (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
                (const char *)(unsigned int)inited);
              wistd::unique_ptr<unsigned short,wil::hheap_deleter>::_Delete(&v28);
              goto LABEL_41;
            }
          }
          else
          {
            v9 = 1;
          }
          wistd::unique_ptr<unsigned short,wil::hheap_deleter>::_Delete(&v28);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)UncPath);
          goto LABEL_45;
        }
        v19 = 103LL;
      }
      else
      {
        v19 = 95LL;
      }
    }
    else
    {
      v19 = 94LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)(unsigned int)PartW);
    goto LABEL_41;
  }
  pv = CoTaskMemAlloc(0x208uLL);
  if ( !pv )
  {
    LastErrorPreRelease = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x38,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_48;
  }
  CoTaskMemFree(0LL);
  v11 = pv;
  v12 = NtFsControlFile(v7, 0LL, 0LL, 0LL, &IoStatusBlock, 0x140208u, 0LL, 0, pv, 0x208u);
  if ( v12 == -1073741789 )
  {
    v11 = 0LL;
    CoTaskMemFree(pv);
    pv = CoTaskMemAlloc(0xFFFFuLL);
    if ( !pv )
    {
      LastErrorPreRelease = -2147024882;
      v15 = 68LL;
      v16 = 2147942414LL;
LABEL_19:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v15,
        (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
        (const char *)v16);
      CoTaskMemFree(v11);
      goto LABEL_48;
    }
    CoTaskMemFree(0LL);
    v11 = pv;
    v12 = NtFsControlFile(v7, 0LL, 0LL, 0LL, &IoStatusBlock, 0x140208u, 0LL, 0, pv, 0xFFFFu);
  }
  if ( v12 >= 0 )
  {
    if ( IoStatusBlock.Information )
    {
      *((_WORD *)v11 + (IoStatusBlock.Information >> 1)) = 0;
      v17 = InitPropVariantFromStringVector((PCWSTR *)&pv, 1u, a3);
      LastErrorPreRelease = v17;
      if ( v17 < 0 )
      {
        v16 = (unsigned int)v17;
        v15 = 77LL;
        goto LABEL_19;
      }
      goto LABEL_15;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, v13, v14, (const char *)(unsigned int)v12, dwCreationDisposition);
  }
  v9 = 1;
LABEL_15:
  CoTaskMemFree(v11);
LABEL_45:
  if ( v9 )
  {
    *(_QWORD *)&a3->vt = 0LL;
    a3->hVal.QuadPart = 0LL;
    a3->bstrblobVal.pData = 0LL;
  }
  LastErrorPreRelease = 0;
LABEL_48:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return LastErrorPreRelease;
}
