/*
 * XREFs of ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x1804B7FC8
 * Callers:
 *     ?GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z @ 0x1804B8080 (-GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 */

LSTATUS __fastcall GetGlobalScheme(unsigned __int16 *a1, unsigned int *a2, char a3)
{
  const WCHAR *v4; // r10
  LSTATUS result; // eax
  __int64 v7; // rcx

  v4 = L"Edit";
  if ( (a3 & 2) == 0 )
    v4 = L"Display";
  result = SHRegGetStringExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
             v4,
             2u,
             a1,
             *a2);
  if ( result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a1[v7] );
    *a2 = v7;
  }
  return result;
}
