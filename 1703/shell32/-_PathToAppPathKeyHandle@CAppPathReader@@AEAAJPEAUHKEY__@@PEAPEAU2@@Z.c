/*
 * XREFs of ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180099324
 * Callers:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800993A0 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800993CC (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 * Callees:
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x1800991E0 (-_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int __fastcall CAppPathReader::_PathToAppPathKeyHandle(LPCWSTR *this, unsigned __int16 *a2, HKEY *a3)
{
  int result; // eax
  WCHAR SubKey[320]; // [rsp+30h] [rbp-298h] BYREF

  result = CAppPathReader::_PathToAppPathKeyBase(this, a2, SubKey);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW((HKEY)a2, SubKey, 0, 0x20019u, a3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
