/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180166B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?SetEUDPAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180117B04 (-SetEUDPAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPEditAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180117DC4 (-SetEUDPEditAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPEditPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180117F20 (-SetEUDPEditPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPEditPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z @ 0x18011807C (-SetEUDPEditPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z.c)
 *     ?SetEUDPPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118CC0 (-SetEUDPPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z @ 0x180118E1C (-SetEUDPPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z.c)
 *     ?SetEUDPPreAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118F74 (-SetEUDPPreAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPPrePhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x1801190D0 (-SetEUDPPrePhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPPrePositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z @ 0x18011922C (-SetEUDPPrePositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        HWND a2)
{
  const unsigned __int16 *v2; // rdi
  char *v4; // rbp
  int v5; // edi
  wchar_t **v6; // rsi
  unsigned __int16 *v7; // rax
  int v8; // r8d
  int v9; // ecx
  const unsigned __int16 *v10; // rdi
  __int64 *v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14; // [rsp+2Ch] [rbp-1Ch]

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    CCHSPinyinIMEData::SetEUDPAbbrevItem(*((CCHSPinyinIMEData **)this + 40), v2);
    CCHSPinyinIMEData::SetEUDPPreAbbrevItem(*((CCHSPinyinIMEData **)this + 40), v2);
    CCHSPinyinIMEData::SetEUDPEditAbbrevItem(*((CCHSPinyinIMEData **)this + 40), v2);
  }
  v4 = (char *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    v5 = 0;
    v6 = off_180327680;
    do
    {
      v7 = (unsigned __int16 *)v4;
      do
      {
        v8 = *(unsigned __int16 *)((char *)v7 + (char *)*v6 - v4);
        v9 = *v7 - v8;
        if ( v9 )
          break;
        ++v7;
      }
      while ( v8 );
      if ( !v9 )
      {
        CCHSPinyinIMEData::SetEUDPPositionIndex(*((_QWORD *)this + 40), v5);
        CCHSPinyinIMEData::SetEUDPPrePositionIndex(*((_QWORD *)this + 40), v5);
        CCHSPinyinIMEData::SetEUDPEditPositionIndex(*((_QWORD *)this + 40), v5);
      }
      ++v5;
      ++v6;
    }
    while ( (unsigned __int64)v5 < 9 );
  }
  v10 = (const unsigned __int16 *)*((_QWORD *)this + 29);
  if ( v10 )
  {
    CCHSPinyinIMEData::SetEUDPPhraseItem(*((CCHSPinyinIMEData **)this + 40), *((const unsigned __int16 **)this + 29));
    CCHSPinyinIMEData::SetEUDPPrePhraseItem(*((CCHSPinyinIMEData **)this + 40), v10);
    CCHSPinyinIMEData::SetEUDPEditPhraseItem(*((CCHSPinyinIMEData **)this + 40), v10);
  }
  v13 = 14;
  v14 = 0LL;
  v12 = (__int64 *)&v13;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v12);
  return 0LL;
}
