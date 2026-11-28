/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x18027BABC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8d4362bec1eb1c88240d8b1e321cf76___::Run @ 0x18027C540 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8d4362bec1eb1c88240d8b1e321cf76___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18018B024 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x18027BD80 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned int v3; // ebx
  CLaunchActivatedEventArgs *v7; // rax
  int v8; // eax
  HSTRING *v10; // rdi
  HSTRING v11; // [rsp+20h] [rbp-28h] BYREF
  HSTRING *v12; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v7 = (CLaunchActivatedEventArgs *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    v8 = -2147024882;
LABEL_3:
    v3 = v8;
    goto LABEL_4;
  }
  v10 = (HSTRING *)CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v7);
  v12 = v10;
  v11 = *a3;
  v13 = *a2;
  v8 = Windows::Internal::String::Initialize(v10 + 33, &v13);
  if ( v8 < 0 )
    goto LABEL_3;
  v8 = Windows::Internal::String::Initialize(v10 + 34, &v11);
  if ( v8 < 0 )
    goto LABEL_3;
  if ( v10 )
    (*((void (__fastcall **)(HSTRING *))*v10 + 1))(v10);
  *a1 = v10;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v3;
}
