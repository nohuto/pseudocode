/*
 * XREFs of ?Shutdown@MiracastDeviceChallenge@@UEAAXXZ @ 0x1804EE320
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 */

void __fastcall MiracastDeviceChallenge::Shutdown(MiracastDeviceChallenge *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      (__int64)&WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
      *((const wchar_t **)this + 5));
  }
  if ( *((_QWORD *)this + 15) )
  {
    DafCloseChallengeContext();
    *((_QWORD *)this + 15) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
}
