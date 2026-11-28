/*
 * XREFs of ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803D3F40
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043A540 (-GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 *     ?GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPVARIANT@@@Z @ 0x18043B0CC (-GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?GetEncryptionIdentitiesForUnencrypted@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1803D43CC (-GetEncryptionIdentitiesForUnencrypted@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803D58CC (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EdpHelpers::GetEncryptionIdentitiesForNetworkPath(
        const WCHAR *this,
        unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  char *FileW; // rax
  const char *v6; // r9
  char *v7; // rdi
  __int64 v8; // rdx
  struct tagPROPVARIANT *v9; // rdx
  char v10; // r14
  unsigned int LastError; // esi
  __int64 v12; // rdx
  __int64 v13; // r9
  PVOID v14; // rbx
  NTSTATUS v15; // eax
  void *v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // r9
  HRESULT inited; // eax
  int PartW; // eax
  __int64 v22; // rdx
  DWORD HTTPFromUNCPath; // eax
  void *v24; // rdx
  int EnterpriseId; // r15d
  _QWORD *Pointer; // rsi
  ULONG_PTR Information; // rbx
  DirectUI *v28; // rcx
  DirectUI *v29; // rcx
  HRESULT v30; // eax
  void *v31; // rdx
  int EncryptionIdentitiesForUnencrypted; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  PVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  char v37; // [rsp+68h] [rbp-98h]
  PCWSTR ppszServer; // [rsp+70h] [rbp-90h] BYREF
  DirectUI *v39; // [rsp+78h] [rbp-88h] BYREF
  DWORD Size; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR UncPath[3]; // [rsp+88h] [rbp-78h] BYREF
  char FileInformation[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v43; // [rsp+A4h] [rbp-5Ch]
  WCHAR Url[2088]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszOut[2088]; // [rsp+1170h] [rbp+1070h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2208h] [rbp+2108h]

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  FileW = (char *)CreateFileW(this, 0x80u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v7 = FileW;
  if ( FileW == (char *)-1LL )
  {
    v8 = 332LL;
LABEL_23:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v8,
                  (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
                  v6);
    goto LABEL_56;
  }
  if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
  {
    v8 = 335LL;
    goto LABEL_23;
  }
  v10 = 0;
  if ( v43 == 0x20000 )
  {
    pv = CoTaskMemAlloc(0x208uLL);
    if ( !pv )
    {
      LastError = -2147024882;
      v12 = 345LL;
      v13 = 2147942414LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)v13);
      goto LABEL_56;
    }
    CoTaskMemFree(0LL);
    v14 = pv;
    v15 = NtFsControlFile(v7, 0LL, 0LL, 0LL, &IoStatusBlock, 0x140208u, 0LL, 0, pv, 0x208u);
    if ( v15 == -1073741789 )
    {
      v14 = 0LL;
      CoTaskMemFree(pv);
      pv = CoTaskMemAlloc(0xFFFFuLL);
      if ( !pv )
      {
        LastError = -2147024882;
        v18 = 357LL;
        v19 = 2147942414LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
          (const char *)v19);
        CoTaskMemFree(v14);
        goto LABEL_56;
      }
      CoTaskMemFree(0LL);
      v14 = pv;
      v15 = NtFsControlFile(v7, 0LL, 0LL, 0LL, &IoStatusBlock, 0x140208u, 0LL, 0, pv, 0xFFFFu);
    }
    if ( v15 >= 0 )
    {
      if ( IoStatusBlock.Information )
      {
        *((_WORD *)v14 + (IoStatusBlock.Information >> 1)) = 0;
        inited = InitPropVariantFromStringVector((PCWSTR *)&pv, 1u, (PROPVARIANT *)a2);
        LastError = inited;
        if ( inited < 0 )
        {
          v19 = (unsigned int)inited;
          v18 = 366LL;
          goto LABEL_19;
        }
        goto LABEL_15;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_NtStatus(retaddr, v16, v17, (const char *)(unsigned int)v15, dwCreationDisposition);
    }
    v10 = 1;
LABEL_15:
    CoTaskMemFree(v14);
    goto LABEL_51;
  }
  if ( v43 != 3014656 )
  {
    v10 = 1;
    goto LABEL_51;
  }
  if ( !PathIsUNCEx(this, &ppszServer) )
  {
    v8 = 379LL;
    goto LABEL_23;
  }
  memset(UncPath, 0, sizeof(UncPath));
  PartW = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)UncPath,
            (__int64)L"\\\\",
            0xFFFFFFFFFFFFFFFFuLL);
  LastError = PartW;
  if ( PartW < 0 )
  {
    v22 = 383LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)PartW);
    goto LABEL_44;
  }
  PartW = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            UncPath,
            (__int64)ppszServer);
  LastError = PartW;
  if ( PartW < 0 )
  {
    v22 = 384LL;
    goto LABEL_32;
  }
  Size = 2084;
  HTTPFromUNCPath = DavGetHTTPFromUNCPath(UncPath[0], Url, &Size);
  if ( HTTPFromUNCPath )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x184,
                  (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
                  (const char *)HTTPFromUNCPath);
LABEL_44:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)UncPath);
    goto LABEL_56;
  }
  LODWORD(pv) = 2084;
  PartW = UrlGetPartW(Url, pszOut, (DWORD *)&pv, 2u, 0);
  LastError = PartW;
  if ( PartW < 0 )
  {
    v22 = 392LL;
    goto LABEL_32;
  }
  v39 = 0LL;
  IoStatusBlock.Pointer = &v39;
  IoStatusBlock.Information = 0LL;
  v37 = 1;
  EnterpriseId = NetworkIsolationGetEnterpriseId(pszOut, 0LL, &IoStatusBlock.Information);
  if ( v37 )
  {
    Pointer = IoStatusBlock.Pointer;
    Information = IoStatusBlock.Information;
    v28 = *(DirectUI **)IoStatusBlock.Pointer;
    if ( IoStatusBlock.Information != *(_QWORD *)IoStatusBlock.Pointer )
    {
      if ( v28 )
        DirectUI::HFree(v28, v24);
      *Pointer = Information;
    }
  }
  v29 = v39;
  if ( !EnterpriseId && v39 && *(_WORD *)v39 )
  {
    IoStatusBlock.Pointer = v39;
    v30 = InitPropVariantFromStringVector((PCWSTR *)&IoStatusBlock, 1u, (PROPVARIANT *)a2);
    LastError = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18F,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v30);
      if ( v39 )
        DirectUI::HFree(v39, v31);
      goto LABEL_44;
    }
    v29 = v39;
  }
  else
  {
    v10 = 1;
  }
  if ( v29 )
    DirectUI::HFree(v29, v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)UncPath);
LABEL_51:
  if ( v10 )
  {
    EncryptionIdentitiesForUnencrypted = EdpHelpers::GetEncryptionIdentitiesForUnencrypted((PROPVARIANT *)a2, v9);
    LastError = EncryptionIdentitiesForUnencrypted;
    if ( EncryptionIdentitiesForUnencrypted < 0 )
    {
      v13 = (unsigned int)EncryptionIdentitiesForUnencrypted;
      v12 = 415LL;
      goto LABEL_54;
    }
  }
  LastError = 0;
LABEL_56:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return LastError;
}
