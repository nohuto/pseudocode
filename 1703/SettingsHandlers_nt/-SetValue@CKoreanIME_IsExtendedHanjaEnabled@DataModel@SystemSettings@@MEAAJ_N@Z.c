/*
 * XREFs of ?SetValue@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x1801067E0 (-_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::SetValue(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this,
        unsigned __int8 a2)
{
  __int64 v2; // rsi
  int v3; // ebx
  CKoreanIMEData *v5; // rcx

  v2 = *((_QWORD *)this + 29);
  v3 = 0;
  if ( a2 != *(_BYTE *)(v2 + 1) )
  {
    v3 = _SetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", (const WCHAR *)L"KSC5657", a2);
    if ( v3 >= 0 )
    {
      *(_BYTE *)(v2 + 1) = a2;
      CKoreanIMEData::_CommitChanges(v5, 1);
    }
  }
  return (unsigned int)v3;
}
