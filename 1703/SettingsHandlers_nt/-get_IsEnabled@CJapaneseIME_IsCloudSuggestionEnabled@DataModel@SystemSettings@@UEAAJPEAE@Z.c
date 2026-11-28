/*
 * XREFs of ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180271634 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::get_IsEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        bool *a2)
{
  bool BoolMDMPolicyWrapper; // al
  bool v5; // r8
  __int64 v6; // rax

  BoolMDMPolicyWrapper = GetBoolMDMPolicyWrapper((const unsigned __int16 *)this);
  v5 = 0;
  if ( BoolMDMPolicyWrapper )
  {
    v6 = *((_QWORD *)this + 30);
    if ( !*(_BYTE *)(v6 + 16) )
      v5 = *(_BYTE *)(v6 + 18) != 0;
  }
  *a2 = v5;
  return 0LL;
}
