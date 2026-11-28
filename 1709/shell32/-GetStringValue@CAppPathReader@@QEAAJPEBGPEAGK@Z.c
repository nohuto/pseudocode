/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C85BC
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x18000D534 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800FF7E8 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x1801F9480 (-GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x1800C8304 (-_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8480 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int __fastcall CAppPathReader::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int result; // eax
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  WCHAR SubKey[320]; // [rsp+30h] [rbp-2A8h] BYREF

  result = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( result >= 0 )
    result = SHRegGetStringEx(*this, 0LL, a2, 2u, a3, a4);
  if ( result == -2147024894 )
  {
    if ( *((_DWORD *)this + 6) == -1 )
    {
      v10 = CAppPathReader::_PathToAppPathKeyBase((LPCWSTR *)this, v9, SubKey);
      if ( v10 >= 0 )
      {
        v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, this + 2);
        if ( v10 > 0 )
          v10 = (unsigned __int16)v10 | 0x80070000;
      }
      *((_DWORD *)this + 6) = v10;
    }
    result = *((_DWORD *)this + 6);
    if ( result >= 0 )
      return SHRegGetStringEx(this[2], 0LL, a2, 2u, a3, a4);
  }
  return result;
}
