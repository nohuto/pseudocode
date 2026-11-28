/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180066D58
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180066C04 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18001F3BC (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001FAA8 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180020684 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180066E64 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CAA2C (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        const struct ARI::DependencyMiniRepository::_HEADER *a1,
        unsigned __int64 a2,
        wchar_t *a3)
{
  struct PACKAGE_ID *v5; // rbx
  int v6; // edx
  int v7; // edi
  struct ARI::ProcessPackageGraphEntry *v8; // rax
  struct ARI::ProcessPackageGraphEntry *v9; // rsi
  struct ARI::ProcessPackageGraphEntry *v10; // rdi
  const unsigned __int16 *v11; // rdx
  int DependendencyMiniRepository; // eax
  unsigned int v13; // ebp
  int v14; // eax
  wchar_t *v16; // rcx
  unsigned int v17; // [rsp+20h] [rbp-38h]
  struct PACKAGE_ID *v18; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v20; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  v7 = ARI::DependencyMiniRepository::_HEADER::Verify(a1, a2);
  if ( v7 < 0 )
  {
    v16 = L"<PEB>";
    if ( a3 )
      v16 = a3;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      (ARI::DependencyMiniRepository *)v16,
      (const unsigned __int16 *)(unsigned int)v7,
      v6,
      0LL,
      0x38495241u,
      (unsigned __int16 *)a1,
      v18);
    return (unsigned int)v7;
  }
  else
  {
    v8 = (struct ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0x68uLL);
    v9 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 16) = -1;
      *(_BYTE *)v8 = 0;
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
      *((_QWORD *)v8 + 6) = 0LL;
      *((_QWORD *)v8 + 7) = 0LL;
      *((_DWORD *)v8 + 17) = 0;
      *((_QWORD *)v8 + 9) = 0LL;
      *((_DWORD *)v8 + 20) = 0;
      *((_QWORD *)v8 + 11) = 0LL;
      *((_QWORD *)v8 + 12) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = v9;
    if ( v9 )
    {
      v11 = L"<PEB>";
      if ( a3 )
        v11 = a3;
      DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(a1, v11, v9);
      v13 = DependendencyMiniRepository;
      if ( DependendencyMiniRepository < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x57,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)(unsigned int)DependendencyMiniRepository,
          v17);
      }
      else
      {
        v20 = 0;
        v18 = 0LL;
        v14 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v9, &v20, &v18);
        v13 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x5C,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v14,
            v17);
          v5 = v18;
        }
        else
        {
          v10 = 0LL;
          ARI::Globals::packageId = v18;
          v13 = 0;
          LODWORD(ARI::Globals::packageIdSize) = v20;
          ARI::Globals::ppg = v9;
        }
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v5);
      }
    }
    else
    {
      v13 = -2147024882;
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
    return v13;
  }
}
