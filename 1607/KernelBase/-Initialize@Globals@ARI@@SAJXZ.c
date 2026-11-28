/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B670
 * Callers:
 *     KernelBaseDllInitialize @ 0x18001C830 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetCurrentDirectoryW @ 0x180009C20 (SetCurrentDirectoryW.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000C584 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000CEA0 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000D498 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000D5EC (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18000E330 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18000E880 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000EA58 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000ECF4 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000ED24 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B8F24 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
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
  unsigned int v12; // edi
  void *v13; // rax
  void *v14; // rdx
  void *v15; // rdi
  __int64 v16; // rax
  void *v17; // rdx
  ARI *v18; // r15
  ARI *v19; // rsi
  const unsigned __int16 *v20; // r8
  int v21; // eax
  unsigned int v22; // r12d
  int v23; // eax
  void *v24; // rdx
  unsigned int v25; // r12d
  ARI *v26; // rcx
  int v27; // eax
  unsigned __int16 *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  unsigned __int16 **v31; // r9
  int v32; // eax
  int v33; // eax
  ARI::DependencyMiniRepository *v34; // rcx
  signed int LastError; // eax
  void **v36; // [rsp+20h] [rbp-E0h]
  const void *v37; // [rsp+30h] [rbp-D0h] BYREF
  ARI::DependencyMiniRepository *v38; // [rsp+38h] [rbp-C8h] BYREF
  struct PACKAGE_ID *v39; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v40; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v41[4]; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v42[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = NtCurrentPeb();
  v3 = 0;
  v4 = 0LL;
  v38 = 0LL;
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
      v13 = (void *)ARI::Allocate<unsigned char>(v9[2]);
      v15 = v13;
      if ( !v13 )
      {
        v3 = -2147024882;
        goto LABEL_18;
      }
      memcpy_0(v13, v9, v9[2]);
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessParameters->PackageDependencyData);
      ProcessParameters->PackageDependencyData = 0LL;
      v16 = ARI::Allocate<unsigned char>(104LL);
      v18 = (ARI *)v16;
      if ( v16 )
      {
        *(_DWORD *)(v16 + 64) = -1;
        *(_BYTE *)v16 = 0;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_QWORD *)(v16 + 32) = 0LL;
        *(_QWORD *)(v16 + 40) = 0LL;
        *(_QWORD *)(v16 + 48) = 0LL;
        *(_QWORD *)(v16 + 56) = 0LL;
        *(_DWORD *)(v16 + 68) = 0;
        *(_QWORD *)(v16 + 72) = 0LL;
        *(_DWORD *)(v16 + 80) = 0;
        *(_QWORD *)(v16 + 88) = 0LL;
        *(_QWORD *)(v16 + 96) = 0LL;
      }
      else
      {
        v18 = 0LL;
      }
      v19 = v18;
      if ( v18 )
      {
        v20 = L"<PEB>";
        if ( v4 )
          v20 = (const unsigned __int16 *)v4;
        v21 = ARI::ProcessPackageGraphEntry::Attach(v18, v15, v20, 3);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v21);
        }
        else
        {
          v15 = 0LL;
          if ( (v2->BitField & 2) == 0
            || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)v18 + 6) + 24LL)
                                            + 8LL
                                            + *((_QWORD *)v18 + 6)
                                            + 16LL)) )
          {
            v39 = 0LL;
            v23 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v18, (unsigned int *)&v37, &v39);
            v25 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7A,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
                (const char *)(unsigned int)v23);
              v26 = (ARI *)v39;
              v3 = v25;
            }
            else
            {
              v19 = 0LL;
              ARI::Globals::packageId = v39;
              v26 = 0LL;
              LODWORD(ARI::Globals::packageIdSize) = (_DWORD)v37;
              ARI::Globals::ppg = v18;
            }
            ARI::Free(v26, v24);
            goto LABEL_17;
          }
          LastError = GetLastError();
          v22 = LastError;
          if ( LastError > 0 )
            v22 = (unsigned __int16)LastError | 0x80070000;
        }
      }
      else
      {
        v22 = -2147024882;
      }
      v3 = v22;
LABEL_17:
      ARI::Free(v19, v17);
LABEL_18:
      ARI::Free((ARI *)v15, v14);
      goto LABEL_3;
    }
    v34 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( v4 )
      v34 = v4;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v34,
      (const unsigned __int16 *)(unsigned int)v10,
      v11,
      0LL,
      0x38495241u,
      (unsigned __int16 *)v9,
      v37);
LABEL_35:
    v3 = v12;
    goto LABEL_3;
  }
  if ( (v2->BitField & 0x12) == 0x12 )
  {
    v40 = 0LL;
    v27 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
            (ARI::ProcessToken::AutoSysAppId *)&v40,
            (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
    v12 = v27;
    if ( v27 )
    {
      if ( v27 > 0 )
        v12 = (unsigned __int16)v27 | 0x80070000;
    }
    else
    {
      v28 = *(unsigned __int16 **)(*((_QWORD *)&v40 + 1) + 32LL);
      v29 = *v28 >> 1;
      if ( (unsigned int)(v29 + 1) > 0x80 )
      {
        v12 = -2147024774;
      }
      else
      {
        v30 = v29;
        memcpy_0(v42, *((const void **)v28 + 1), 2 * v29);
        v42[v30] = 0;
        v32 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v42, (const unsigned __int16 *)&v38, v31);
        v12 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x37,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v32);
          v4 = v38;
        }
        else
        {
          v4 = v38;
          v33 = ARI::DependencyMiniRepository::Open(
                  v38,
                  v41,
                  (unsigned __int64 *)&ProcessParameters->PackageDependencyData,
                  0LL,
                  v36);
          v12 = v33;
          if ( v33 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v40);
            v8 = *(_QWORD *)v41;
            goto LABEL_5;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v33);
        }
      }
    }
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v40);
    goto LABEL_35;
  }
LABEL_3:
  ARI::Free(v4, a2);
  return v3;
}
