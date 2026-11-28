/*
 * XREFs of ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1802DF744
 * Callers:
 *     _lambda_3a065c238098a15c1024fe20595abe53_::operator() @ 0x1802DFCD0 (_lambda_3a065c238098a15c1024fe20595abe53_--operator().c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CDeviceActivatedEventArgs@@QEAA@XZ @ 0x1802DFAD8 (--0CDeviceActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0724 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
        volatile signed __int64 **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  void *v7; // rax
  int v8; // eax
  volatile signed __int64 *v10; // rdi
  volatile int *v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  const unsigned __int16 *v14; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v15; // [rsp+28h] [rbp-20h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int64 *v17; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v17 = 0LL;
  v7 = operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v7;
  if ( !v7 )
  {
    v8 = -2147024882;
LABEL_3:
    v3 = v8;
    goto LABEL_4;
  }
  v10 = (volatile signed __int64 *)CDeviceActivatedEventArgs::CDeviceActivatedEventArgs((CDeviceActivatedEventArgs *)v7);
  v17 = v10;
  v15 = *a3;
  v14 = *a2;
  v16 = 0LL;
  v8 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(v10 + 28), &v14);
  if ( v8 < 0 )
    goto LABEL_3;
  v8 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(v10 + 29), &v15);
  if ( v8 < 0 )
    goto LABEL_3;
  if ( v10 )
  {
    v12 = *((_QWORD *)v10 + 25);
    while ( v12 >= 0 )
    {
      if ( (_DWORD)v12 != 0x7FFFFFFF )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange64(v10 + 25, v12 + 1, v12);
        if ( v13 != v12 )
          continue;
      }
      goto LABEL_14;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v12 + 16), v11);
  }
LABEL_14:
  *a1 = v10;
LABEL_4:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&v17);
  return v3;
}
