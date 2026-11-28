/*
 * XREFs of ?_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z @ 0x1800C5260
 * Callers:
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7A90 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayData@@@12@XZ @ 0x1800B7BA0 (--$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDisplayData@@@12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayDataSingleton::_CreateDisplayDataObject(
        CDisplayDataSingleton *this,
        struct CDisplayData **a2)
{
  struct CDisplayData *v4; // rdi
  unsigned int v5; // ebx
  CDisplayData *v7; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Details::Make<CDisplayData>(&v7);
  v4 = v7;
  v5 = 0;
  if ( v7 )
  {
    if ( *((_QWORD *)this + 39) )
      (*(void (__fastcall **)(CDisplayData *))(*(_QWORD *)v7 + 24LL))(v7);
    v7 = 0LL;
    *a2 = v4;
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v5;
}
