/*
 * XREFs of ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18050FEA0
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180516B84 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18051822C (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SHRegGetFILETIME(HKEY a1, const unsigned __int16 *a2, const WCHAR *a3, struct _FILETIME *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  v7 = 8;
  result = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             a3,
             8u,
             0LL,
             a4,
             &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_7;
  if ( v7 != 8 )
    result = -2147467259;
  if ( result < 0 )
LABEL_7:
    *a4 = 0LL;
  return result;
}
