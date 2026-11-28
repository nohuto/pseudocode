/*
 * XREFs of _lambda_f99173f87317c47708c593a109b981f4_::operator() @ 0x18049D9C0
 * Callers:
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x18049DDE0 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@UEAAXPEAU.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_f99173f87317c47708c593a109b981f4_::operator()(unsigned int *a1, __int64 a2)
{
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  void *v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)a1 + 4, &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d, &v6, 0) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           4LL,
           *((_QWORD *)a1 + 3),
           &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v5 + 56LL))(v5, v6);
      (*(void (__fastcall **)(__int64, unsigned int *, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, a1 + 1, *a1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
