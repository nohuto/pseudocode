/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B0F0 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder *this,
        unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 36);
  result = 0LL;
  if ( a2 != *(_DWORD *)(v2 + 80) )
  {
    if ( a2 <= 1 )
    {
      result = _SetDWORDValueInSubKey(
                 L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                 (const WCHAR *)L"PinyinMixOrder",
                 a2);
      if ( (int)result >= 0 )
        *(_DWORD *)(v2 + 80) = a2;
    }
    else
    {
      return 2147549183LL;
    }
  }
  return result;
}
