/*
 * XREFs of ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x18009CB4C
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x18009CAA0 (-GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ @ 0x18002E138 (--0CGlobalRudeWindowManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18002F770 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CBE4 (-InternalRelease@-$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
        CGlobalRudeWindowManager **result,
        IRudeWindowWin32Functions **<args_0>)
{
  CGlobalRudeWindowManager *v4; // rax
  CGlobalRudeWindowManager *v5; // rax
  CGlobalRudeWindowManager *v6; // rbx
  int v7; // edi
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager> object; // [rsp+60h] [rbp+18h] BYREF
  CGlobalRudeWindowManager *v10; // [rsp+68h] [rbp+20h]

  *result = 0LL;
  v4 = (CGlobalRudeWindowManager *)operator new(0x318uLL, &std::nothrow);
  object.ptr_ = v4;
  if ( v4 )
  {
    v10 = v4;
    CGlobalRudeWindowManager::CGlobalRudeWindowManager(v4);
    v6 = v5;
    object.ptr_ = v5;
    v7 = CGlobalRudeWindowManager::RuntimeClassInitialize(v5, *<args_0>);
    if ( v7 >= 0 )
    {
      if ( v6 )
        _InterlockedIncrement(&v6->refcount_);
      *result = v6;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
