/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18003BDC8
 * Callers:
 *     KernelBaseDllInitialize @ 0x18002BA70 (KernelBaseDllInitialize.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180029B38 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029B68 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180033998 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180033A48 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180034A2C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180034B80 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180034BB4 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180038DB0 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     SetCurrentDirectoryW @ 0x18003C080 (SetCurrentDirectoryW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B9094 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(__int64 a1, void *a2)
{
  struct _PEB *v2; // r13
  unsigned int v3; // r14d
  ARI *v4; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  unsigned int *PackageDependencyData; // rax
  unsigned __int64 v8; // rdx
  unsigned int *v9; // r15
  int v10; // eax
  int v11; // edx
  int v12; // edi
  int *v13; // rax
  void *v14; // rdx
  int *v15; // rdi
  ARI *v16; // rax
  void *v17; // rdx
  ARI *v18; // r15
  ARI *v19; // rsi
  ARI::DependencyMiniRepository *v20; // r8
  int LastError; // eax
  int v22; // eax
  void *v23; // rdx
  ARI *v24; // rcx
  int v25; // eax
  const void **v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned __int16 **v29; // r9
  int v30; // eax
  ARI::DependencyMiniRepository *v31; // rcx
  struct PACKAGE_ID *v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-C8h] BYREF
  ARI::DependencyMiniRepository *v34; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v36[4]; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v37[128]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = NtCurrentPeb();
  v3 = 0;
  v4 = 0LL;
  v34 = 0LL;
  ProcessParameters = v2->ProcessParameters;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v8 = PackageDependencyData[2];
LABEL_5:
    v9 = (unsigned int *)ProcessParameters->PackageDependencyData;
    v10 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)v9, v8);
    v12 = v10;
    if ( v10 >= 0 )
    {
      v13 = (int *)ARI::Allocate<unsigned char>(v9[2]);
      v15 = v13;
      if ( !v13 )
      {
        v3 = -2147024882;
        goto LABEL_18;
      }
      memcpy_0(v13, v9, v9[2]);
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessParameters->PackageDependencyData);
      ProcessParameters->PackageDependencyData = 0LL;
      v16 = (ARI *)ARI::Allocate<unsigned char>(0x68uLL);
      v18 = v16;
      if ( v16 )
      {
        *((_DWORD *)v16 + 16) = -1;
        *(_BYTE *)v16 = 0;
        *((_QWORD *)v16 + 1) = 0LL;
        *((_QWORD *)v16 + 2) = 0LL;
        *((_QWORD *)v16 + 3) = 0LL;
        *((_QWORD *)v16 + 4) = 0LL;
        *((_QWORD *)v16 + 5) = 0LL;
        *((_QWORD *)v16 + 6) = 0LL;
        *((_QWORD *)v16 + 7) = 0LL;
        *((_DWORD *)v16 + 17) = 0;
        *((_QWORD *)v16 + 9) = 0LL;
        *((_DWORD *)v16 + 20) = 0;
        *((_QWORD *)v16 + 11) = 0LL;
        *((_QWORD *)v16 + 12) = 0LL;
      }
      else
      {
        v18 = 0LL;
      }
      v19 = v18;
      if ( v18 )
      {
        v20 = (ARI::DependencyMiniRepository *)L"<PEB>";
        if ( v4 )
          v20 = v4;
        LastError = ARI::ProcessPackageGraphEntry::Attach(v18, v15, v20, 3);
        if ( LastError >= 0 )
        {
          v15 = 0LL;
          if ( (v2->BitField & 2) == 0
            || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)v18 + 6) + 24LL)
                                            + 8LL
                                            + *((_QWORD *)v18 + 6)
                                            + 16LL)) )
          {
            v32 = 0LL;
            v22 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v18, &v33, &v32);
            if ( v22 < 0 )
            {
              v24 = (ARI *)v32;
              v3 = v22;
            }
            else
            {
              v19 = 0LL;
              ARI::Globals::packageId = v32;
              v24 = 0LL;
              LODWORD(ARI::Globals::packageIdSize) = v33;
              ARI::Globals::ppg = v18;
            }
            ARI::Free(v24, v23);
            goto LABEL_17;
          }
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
        }
      }
      else
      {
        LastError = -2147024882;
      }
      v3 = LastError;
LABEL_17:
      ARI::Free(v19, v17);
LABEL_18:
      ARI::Free((ARI *)v15, v14);
      goto LABEL_3;
    }
    v31 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( v4 )
      v31 = v4;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v31,
      (const unsigned __int16 *)(unsigned int)v10,
      v11,
      0LL,
      0x38495241u,
      (unsigned __int16 *)v9,
      v32);
LABEL_33:
    v3 = v12;
    goto LABEL_3;
  }
  if ( (v2->BitField & 0x12) == 0x12 )
  {
    v35 = 0LL;
    v25 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
            (ARI::ProcessToken::AutoSysAppId *)&v35,
            (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
    v12 = v25;
    if ( v25 )
    {
      if ( v25 > 0 )
        v12 = (unsigned __int16)v25 | 0x80070000;
    }
    else
    {
      v26 = *(const void ***)(*((_QWORD *)&v35 + 1) + 32LL);
      v27 = *(unsigned __int16 *)v26 >> 1;
      if ( (unsigned int)(v27 + 1) > 0x80 )
      {
        v12 = -2147024774;
      }
      else
      {
        v28 = v27;
        memcpy_0(v37, v26[1], 2 * v27);
        v37[v28] = 0;
        v30 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
                0LL,
                (ARI::Internal *)v37,
                (unsigned __int16 *)&v34,
                v29);
        v4 = v34;
        v12 = v30;
        if ( v30 >= 0 )
        {
          v12 = ARI::DependencyMiniRepository::Open(
                  (WCHAR *)v34,
                  v36,
                  (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
                  0LL);
          if ( v12 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI **)&v35, v26);
            v8 = *(_QWORD *)v36;
            goto LABEL_5;
          }
        }
      }
    }
    ARI::ProcessToken::AutoSysAppId::Close((ARI **)&v35, v26);
    goto LABEL_33;
  }
LABEL_3:
  ARI::Free(v4, a2);
  return v3;
}
