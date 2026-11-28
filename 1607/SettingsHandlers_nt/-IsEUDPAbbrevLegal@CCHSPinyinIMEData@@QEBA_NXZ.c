/*
 * XREFs of ?IsEUDPAbbrevLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180114CA4
 * Callers:
 *     ?SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016AF20 (-SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     <none>
 */

char __fastcall CCHSPinyinIMEData::IsEUDPAbbrevLegal(CCHSPinyinIMEData *this)
{
  __int64 v1; // r9
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  __int16 v4; // r8

  v1 = *((_QWORD *)this + 17);
  v2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(v1 + 2 * v3) );
  if ( !v3 )
    return 1;
  while ( 1 )
  {
    v4 = *(_WORD *)(v1 + 2 * v2);
    if ( (unsigned __int16)(v4 - 65) > 0x19u && (unsigned __int16)(v4 - 97) > 0x19u )
      break;
    if ( ++v2 >= v3 )
      return 1;
  }
  return 0;
}
