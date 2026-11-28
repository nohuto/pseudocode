/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x180033820
 * Callers:
 *     OpenPackageInfoByFullName @ 0x18006F8A0 (OpenPackageInfoByFullName.c)
 * Callees:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180033740 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180033A48 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180034A2C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180034BB4 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x180035810 (-Win32FromResult@@YAKJ@Z.c)
 *     ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x18006A60C (--$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@Depend.c)
 *     ?NtCloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006BC18 (-NtCloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

LONG __stdcall OpenPackageInfoByFullNameForUser(
        PSID userSid,
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  LONG v4; // r14d
  int v6; // eax
  int v7; // eax
  unsigned int *v8; // rdi
  void *v9; // rax
  void *v10; // rdx
  void *v11; // rbx
  __int64 v12; // rax
  void *v13; // rdx
  ARI::ProcessPackageGraphEntry *v14; // r15
  ARI *v15; // rsi
  int v16; // eax
  void *v17; // rdx
  void *v18; // rdx
  unsigned int v20; // eax
  void **v21; // [rsp+20h] [rbp-38h] BYREF
  void *Src; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 v23[20]; // [rsp+30h] [rbp-28h] BYREF
  ARI *v24; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  if ( !packageFullName || !packageInfoReference )
    return 87;
  v24 = 0LL;
  v6 = ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
         (ARI::DependencyMiniRepository *)userSid,
         (ARI::Internal *)packageFullName,
         (unsigned __int16 *)&v24,
         (unsigned __int16 **)packageInfoReference);
  if ( v6 < 0 )
  {
    v4 = Win32FromResult(v6);
  }
  else
  {
    v7 = ARI::DependencyMiniRepository::Open(v24, v23, (unsigned __int64 *)&Src, (void **)&v21, 0LL);
    if ( v7 < 0 )
    {
      v20 = Win32FromResult(v7);
      v4 = 1168;
      if ( v20 - 2 > 1 )
        v4 = v20;
    }
    else
    {
      v8 = (unsigned int *)Src;
      v9 = (void *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
      v11 = v9;
      if ( v9 )
      {
        memcpy_0(v9, v8, v8[2]);
        ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v8);
        v8 = 0LL;
        v12 = ARI::Allocate<unsigned char>(104LL);
        v14 = (ARI::ProcessPackageGraphEntry *)v12;
        if ( v12 )
        {
          *(_DWORD *)(v12 + 64) = -1;
          *(_BYTE *)v12 = 0;
          *(_QWORD *)(v12 + 8) = 0LL;
          *(_QWORD *)(v12 + 16) = 0LL;
          *(_QWORD *)(v12 + 24) = 0LL;
          *(_QWORD *)(v12 + 32) = 0LL;
          *(_QWORD *)(v12 + 40) = 0LL;
          *(_QWORD *)(v12 + 48) = 0LL;
          *(_QWORD *)(v12 + 56) = 0LL;
          *(_DWORD *)(v12 + 68) = 0;
          *(_QWORD *)(v12 + 72) = 0LL;
          *(_DWORD *)(v12 + 80) = 0;
          *(_QWORD *)(v12 + 88) = 0LL;
          *(_QWORD *)(v12 + 96) = 0LL;
        }
        else
        {
          v14 = 0LL;
        }
        v15 = v14;
        if ( v14 )
        {
          v16 = ARI::ProcessPackageGraphEntry::Attach(v14, v11, (const unsigned __int16 *)v24, 1);
          if ( v16 < 0 )
          {
            v4 = Win32FromResult(v16);
          }
          else
          {
            v11 = 0LL;
            *packageInfoReference = (PACKAGE_INFO_REFERENCE)v14;
            v15 = 0LL;
          }
        }
        else
        {
          v4 = 8;
        }
        ARI::Free(v15, v13);
      }
      else
      {
        v4 = 8;
      }
      ARI::Free((ARI *)v11, v10);
      ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v8);
    }
    Common::NtCloseHandleHelper((Common *)v21, v17);
  }
  ARI::Free(v24, v18);
  return v4;
}
