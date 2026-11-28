/*
 * XREFs of ??$MakeAndInitialize@VKeyboardExperienceClientAdapter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVKeyboardExperienceClientAdapter@@@Z @ 0x180419FE0
 * Callers:
 *     ?_CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041B398 (-_CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0KeyboardExperienceClientAdapter@@QEAA@XZ @ 0x18041BF50 (--0KeyboardExperienceClientAdapter@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@KeyboardExperienceClientAdapter@@QEAAJXZ @ 0x18041C258 (-RuntimeClassInitialize@KeyboardExperienceClientAdapter@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardExperienceClientAdapter,KeyboardExperienceClientAdapter>(
        KeyboardExperienceClientAdapter **a1)
{
  void *v2; // rax
  int v3; // edi
  KeyboardExperienceClientAdapter *v4; // rbx
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  KeyboardExperienceClientAdapter *v7; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = KeyboardExperienceClientAdapter::KeyboardExperienceClientAdapter((KeyboardExperienceClientAdapter *)v2);
    v7 = v4;
    v6 = 0LL;
    v3 = KeyboardExperienceClientAdapter::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(KeyboardExperienceClientAdapter *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
