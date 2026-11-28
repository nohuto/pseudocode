/*
 * XREFs of ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180066E64
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180066D58 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     RefreshPackageInfo @ 0x1800CAFD0 (RefreshPackageInfo.c)
 * Callees:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F45C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001FAA8 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     SetCurrentDirectoryW @ 0x180066F40 (SetCurrentDirectoryW.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::LoadDependendencyMiniRepository(
        const struct ARI::DependencyMiniRepository::_HEADER *Src,
        ARI::DependencyMiniRepository *a2,
        struct ARI::ProcessPackageGraphEntry *this)
{
  struct _PEB *v3; // rsi
  int *v7; // rax
  int *v8; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  int v10; // eax
  unsigned int v11; // edi
  signed int LastError; // eax
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = NtCurrentPeb();
  v7 = (int *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v8 = v7;
  if ( v7 )
  {
    memcpy_0(v7, Src, *((unsigned int *)Src + 2));
    ProcessParameters = v3->ProcessParameters;
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessParameters->PackageDependencyData);
    ProcessParameters->PackageDependencyData = 0LL;
    v10 = ARI::ProcessPackageGraphEntry::Attach(this, v8, a2, 3);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x7B,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v10,
        v14);
    }
    else
    {
      v8 = 0LL;
      if ( (v3->BitField & 2) == 0
        || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)this + 6) + 24LL) + *((_QWORD *)this + 6) + 24LL)) )
      {
        v11 = 0;
      }
      else
      {
        LastError = GetLastError();
        v11 = LastError;
        if ( LastError > 0 )
          v11 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
  return v11;
}
