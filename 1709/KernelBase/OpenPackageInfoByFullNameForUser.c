/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x1800529C0
 * Callers:
 *     OpenPackageInfoByFullName @ 0x180054000 (OpenPackageInfoByFullName.c)
 * Callees:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18005133C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180051954 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180051F00 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180052824 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

LONG __stdcall OpenPackageInfoByFullNameForUser(
        PSID userSid,
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  int v5; // eax
  LONG v6; // r15d
  signed int v7; // eax
  LONG v8; // ecx
  unsigned int *v9; // rbx
  int *v10; // rax
  int *v11; // rdi
  ARI::ProcessPackageGraphEntry *v12; // rax
  ARI::ProcessPackageGraphEntry *v13; // r14
  ARI::ProcessPackageGraphEntry *v14; // rsi
  int v15; // eax
  HANDLE Handle; // [rsp+20h] [rbp-48h] BYREF
  void *Src; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int16 v19[8]; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  if ( !packageFullName || !packageInfoReference )
    return 87;
  P = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
         (ARI::DependencyMiniRepository *)userSid,
         (ARI::Internal *)packageFullName,
         (unsigned __int16 *)&P,
         (unsigned __int16 **)packageInfoReference);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v5;
  }
  else
  {
    Handle = 0LL;
    v7 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v19, (unsigned __int16 **)&Src, &Handle);
    v8 = v7;
    if ( v7 < 0 )
    {
      if ( (v7 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v7;
      v6 = 1168;
      if ( (unsigned int)(v8 - 2) > 1 )
        v6 = v8;
    }
    else
    {
      v9 = (unsigned int *)Src;
      v10 = (int *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
      v11 = v10;
      if ( v10 )
      {
        memcpy_0(v10, v9, v9[2]);
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9);
        v9 = 0LL;
        v12 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0x68uLL);
        v13 = v12;
        if ( v12 )
        {
          *((_DWORD *)v12 + 16) = -1;
          *(_BYTE *)v12 = 0;
          *((_QWORD *)v12 + 1) = 0LL;
          *((_QWORD *)v12 + 2) = 0LL;
          *((_QWORD *)v12 + 3) = 0LL;
          *((_QWORD *)v12 + 4) = 0LL;
          *((_QWORD *)v12 + 5) = 0LL;
          *((_QWORD *)v12 + 6) = 0LL;
          *((_QWORD *)v12 + 7) = 0LL;
          *((_DWORD *)v12 + 17) = 0;
          *((_QWORD *)v12 + 9) = 0LL;
          *((_DWORD *)v12 + 20) = 0;
          *((_QWORD *)v12 + 11) = 0LL;
          *((_QWORD *)v12 + 12) = 0LL;
        }
        else
        {
          v13 = 0LL;
        }
        v14 = v13;
        if ( v13 )
        {
          v15 = ARI::ProcessPackageGraphEntry::Attach(v13, v11, (ARI::DependencyMiniRepository *)P, 1);
          v6 = v15;
          if ( v15 < 0 )
          {
            if ( (v15 & 0x1FFF0000) == 0x70000 )
              v6 = (unsigned __int16)v15;
          }
          else
          {
            v11 = 0LL;
            *packageInfoReference = (PACKAGE_INFO_REFERENCE)v13;
            v14 = 0LL;
            v6 = 0;
          }
        }
        else
        {
          v6 = 8;
        }
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v14);
      }
      else
      {
        v6 = 8;
      }
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
      if ( v9 )
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9);
    }
    if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      NtClose(Handle);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  return v6;
}
