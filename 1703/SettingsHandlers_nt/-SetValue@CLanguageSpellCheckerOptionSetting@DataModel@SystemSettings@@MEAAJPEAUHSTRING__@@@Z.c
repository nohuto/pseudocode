/*
 * XREFs of ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800FBD60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z @ 0x1801641F4 (-SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::SetValue(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        SystemSettings::DataModel *a2)
{
  const unsigned __int16 *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // ebp
  __int64 i; // rsi
  bool v9; // zf

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v5 = *((_QWORD *)this + 26);
  v6 = 0LL;
  v7 = -2147024809;
  if ( *(_QWORD *)(v5 + 104) )
  {
    for ( i = 0LL; ; i += 24LL )
    {
      v9 = !SystemSettings::DataModel::IsHstringEqual(a2, *(const WCHAR **)(i + *(_QWORD *)(v5 + 72)), v4);
      v5 = *((_QWORD *)this + 26);
      if ( !v9 )
        break;
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(v5 + 104) )
        return v7;
    }
    return (unsigned int)CTextServicesData::SetSpellCheckerOptionItemValue(
                           *((CTextServicesData **)this + 25),
                           *(const unsigned __int16 **)v5,
                           v6);
  }
  return v7;
}
