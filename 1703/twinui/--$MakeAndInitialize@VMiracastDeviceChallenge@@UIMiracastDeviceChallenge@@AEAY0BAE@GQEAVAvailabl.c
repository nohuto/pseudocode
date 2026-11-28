/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEBQEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x18040344C
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180403914 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0MiracastDeviceChallenge@@QEAA@XZ @ 0x1804035FC (--0MiracastDeviceChallenge@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x1804053DC (-RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator * const>(
        IMiracastDeviceChallenge **ppvObject,
        wchar_t (*arg1)[260],
        AvailableMiracastDeviceEnumerator *const *arg2)
{
  MiracastDeviceChallenge *v6; // rbx
  MiracastDeviceChallenge *v7; // rax
  int v8; // edi
  MiracastDeviceChallenge *v9; // rax

  *ppvObject = 0LL;
  v6 = 0LL;
  v7 = (MiracastDeviceChallenge *)operator new(0x80uLL, &std::nothrow);
  if ( v7 )
  {
    MiracastDeviceChallenge::MiracastDeviceChallenge(v7);
    v6 = v9;
    v8 = MiracastDeviceChallenge::RuntimeClassInitialize(
           v9,
           (const wchar_t *)arg1,
           (IMiracastDeviceChallengeListener *)((__int64)&(*arg2)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(*arg2 != 0LL)));
    if ( v8 >= 0 )
      v8 = v6->QueryInterface(v6, &GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d, (void **)ppvObject);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v8;
}
