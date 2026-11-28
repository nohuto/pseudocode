/*
 * XREFs of ?SetSelectedIndex@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015C080
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x1801067E0 (-_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B0F0 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::SetSelectedIndex(
        SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType *this,
        unsigned int a2)
{
  __int64 v2; // rsi
  int v3; // ebx
  CKoreanIMEData *v5; // rcx

  v2 = *((_QWORD *)this + 36);
  v3 = 0;
  if ( a2 != *(_DWORD *)(v2 + 4) )
  {
    if ( a2 <= 2 )
    {
      v3 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", (const WCHAR *)L"InputMethod", a2);
      if ( v3 >= 0 )
      {
        *(_DWORD *)(v2 + 4) = a2;
        CKoreanIMEData::_CommitChanges(v5, 1);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v3;
}
