/*
 * XREFs of ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F01B8
 * Callers:
 *     ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802ED678 (--$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Detai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A60BC (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::RuntimeClassInitialize(_QWORD *pv, IUnknown *pUnk)
{
  const struct _GUID *v4; // rcx
  HRESULT Instance; // ebx
  __int64 v6; // rcx
  IUnknown *v7; // rsi
  IAgileReference *v8; // rcx
  __int64 v9; // rcx
  IAgileReference *v10; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+20h] BYREF
  IUnknown *pUnka; // [rsp+50h] [rbp+30h] BYREF

  pv[9] = 0LL;
  pUnka = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnka);
  Instance = CPlaybackManager_CreateInstance(v4, (void **)&pUnka);
  if ( Instance >= 0 )
  {
    v6 = pv[19];
    v7 = pUnka;
    if ( v6 )
    {
      pv[19] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Instance = 0;
    if ( v7 )
    {
      ppAgileReference = 0LL;
      Instance = RoGetAgileReference(
                   AGILEREFERENCE_DEFAULT,
                   &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                   v7,
                   &ppAgileReference);
      if ( Instance < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = (IAgileReference *)pv[19];
        pv[19] = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    if ( Instance >= 0 )
    {
      v9 = pv[26];
      if ( v9 )
      {
        pv[26] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      Instance = 0;
      if ( pUnk )
      {
        ppAgileReference = 0LL;
        Instance = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                     pUnk,
                     &ppAgileReference);
        if ( Instance < 0 )
        {
          v10 = ppAgileReference;
        }
        else
        {
          v10 = (IAgileReference *)pv[26];
          pv[26] = ppAgileReference;
        }
        if ( v10 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
        }
      }
      if ( Instance >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)lambda_be64be80cf62645ef0745ee0f7db3187_::_lambda_invoker_cdecl_,
                            pv,
                            0LL);
        pv[21] = ThreadpoolTimer;
        if ( ThreadpoolTimer )
          Instance = 0;
        else
          Instance = ResultFromKnownLastError();
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnka);
  return (unsigned int)Instance;
}
