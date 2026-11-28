/*
 * XREFs of ?GetProperty@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180143470
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  bool v9; // zf
  char v10; // cl
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  struct IInspectable **v14; // r8
  wchar_t *v15; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  struct IInspectable **v19; // rdx
  bool v20; // zf
  const unsigned __int16 *v21; // r8

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803492A8, v7) )
  {
    v9 = (*(_BYTE *)(*((_QWORD *)this + 30) + 108LL) & 0xF0) == 0;
LABEL_3:
    v10 = v9;
LABEL_32:
    v19 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, v19);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803491B8, v8) )
  {
    v9 = (*(_DWORD *)(*((_QWORD *)this + 30) + 108LL) & 0xF00) == 0;
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349248, v11) )
  {
    v9 = (*(_BYTE *)(*((_QWORD *)this + 30) + 108LL) & 0xF) == 0;
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349420, v12) )
  {
LABEL_9:
    v10 = 1;
    goto LABEL_32;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349150, v13) )
  {
    v15 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPairDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349178, (const unsigned __int16 *)v14) )
  {
    v15 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPair_CommaPeriod";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803492D8, (const unsigned __int16 *)v14) )
  {
    v15 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPair_MinusEqual";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803491E8, (const unsigned __int16 *)v14) )
  {
    v15 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPair_SquareBracket";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803493C0, (const unsigned __int16 *)v14) )
  {
    v15 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPair_PgUpPgDn";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349278, (const unsigned __int16 *)v14) )
    goto LABEL_9;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349308, v17) )
  {
    v19 = a3;
    if ( (*(_DWORD *)(*((_QWORD *)this + 30) + 108LL) & 0xF00) == 0 )
    {
LABEL_24:
      v10 = 1;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, v19);
    }
    v20 = !isCHSPinyinIME_HotKeys_MinusEqual_Used;
LABEL_26:
    v10 = v20;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, v19);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349218, v18) )
  {
    v19 = a3;
    if ( (*(_BYTE *)(*((_QWORD *)this + 30) + 108LL) & 0xF) == 0 )
      goto LABEL_24;
    v20 = !isCHSPinyinIME_HotKeys_SquareBracket_Used;
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803493F0, v21) )
  {
    v10 = 0;
    goto LABEL_32;
  }
  return v6;
}
