/*
 * XREFs of ?IsEUDPAbbrevLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EDD4
 * Callers:
 *     ?SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180116E40 (-SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     <none>
 */

char __fastcall CCHSPinyinIMEData::IsEUDPAbbrevLegal(CCHSPinyinIMEData *this)
{
  _WORD *v1; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx

  v1 = (_WORD *)*((_QWORD *)this + 24);
  if ( *v1 == 118 )
    return 0;
  v3 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( v1[v4] );
  if ( v4 )
  {
    while ( (unsigned __int16)(v1[v3] - 97) <= 0x19u )
    {
      if ( ++v3 >= v4 )
        return 1;
    }
    return 0;
  }
  return 1;
}
