/*
 * XREFs of ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180165CC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x18014AB64 (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801714FC (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z @ 0x180171B30 (-GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        unsigned __int8 *a2)
{
  const CHAR *v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  bool v8; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-44h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  *a2 = 0;
  if ( SystemSettings::Personalization::CSlideshowSingleton::GetFolderCount(
         (SystemSettings::Personalization::CSlideshowSingleton *)&qword_1803BA718,
         &v9) >= 0
    && v9 < 0xA
    && !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v3)
    && SystemSettings::Personalization::IsLockScreenAllowed(v4)
    && (!(_BYTE)dword_1803BAA20 || !BYTE1(dword_1803BAA20)) )
  {
    *a2 = 1;
  }
  v8 = *a2 != 0;
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<PersonalizeSettingsLogging>::get(
                                                    (__int64)v4,
                                                    (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x200000000000uLL) )
  {
    v13 = 0;
    v11 = &v8;
    v12 = 1;
    TlgWrite(v6, &unk_1802FBFC4, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
