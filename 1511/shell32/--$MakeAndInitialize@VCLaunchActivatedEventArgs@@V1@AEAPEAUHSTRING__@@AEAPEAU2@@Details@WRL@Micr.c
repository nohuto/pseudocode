/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x1805705D8
 * Callers:
 *     sub_180570C68 @ 0x180570C68 (sub_180570C68.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1802A2010 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x1805708B4 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
        HSTRING **a1,
        HSTRING *a2,
        _QWORD *a3)
{
  unsigned int v3; // edi
  CLaunchActivatedEventArgs *v7; // rax
  int v8; // eax
  HSTRING *v10; // rsi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  HSTRING *v12; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v7 = (CLaunchActivatedEventArgs *)operator new((DirectUI *)0xF0, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    v8 = -2147024882;
LABEL_3:
    v3 = v8;
    goto LABEL_4;
  }
  v10 = (HSTRING *)CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v7);
  v12 = v10;
  *(_QWORD *)SecuritySet = *a3;
  v13 = *a2;
  v8 = Windows::Internal::String::Initialize(v10 + 28, &v13);
  if ( v8 < 0 )
    goto LABEL_3;
  v8 = Windows::Internal::String::Initialize(v10 + 29, (HSTRING *)SecuritySet);
  if ( v8 < 0 )
    goto LABEL_3;
  if ( v10 )
    (*((void (__fastcall **)(HSTRING *))*v10 + 1))(v10);
  *a1 = v10;
LABEL_4:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return v3;
}
