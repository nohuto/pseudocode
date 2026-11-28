/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C3F44
 * Callers:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800C3DA8 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x18024FCC0 (-GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3EE0 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3F14 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 */

__int64 __fastcall CAppPathReader::GetStringValue(HKEY *this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v3; // esi
  int v4; // ebp
  __int64 result; // rax

  v3 = (int)a3;
  v4 = (int)a2;
  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( (int)result >= 0 )
    result = SHRegGetStringExW((unsigned int)*this, 0, v4, 2LL, v3);
  if ( (_DWORD)result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( (int)result >= 0 )
      return SHRegGetStringExW((unsigned int)this[2], 0, v4, 2LL, v3);
  }
  return result;
}
