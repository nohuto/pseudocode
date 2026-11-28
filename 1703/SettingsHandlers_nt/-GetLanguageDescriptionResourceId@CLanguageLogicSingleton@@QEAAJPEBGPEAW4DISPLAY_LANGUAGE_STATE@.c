/*
 * XREFs of ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801112E8
 * Callers:
 *     ?_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FCED4 (-_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801101DC (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180110990 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801675F8 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

__int64 __fastcall CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3,
        const unsigned __int16 **a4)
{
  __int64 result; // rax
  const unsigned __int16 *v7; // r10
  int v8; // r11d
  _DWORD *v9; // rdx
  unsigned __int64 v10; // rcx
  CLanguageLogicSingleton *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  result = CLanguageDescriptionLogic::GetDisplayLanguageState(qword_180406448, a2, (enum DISPLAY_LANGUAGE_STATE *)&v11);
  v7 = 0LL;
  if ( (int)result >= 0 )
  {
    v8 = (int)v11;
    v9 = &unk_1802D5B50;
    *(_DWORD *)a3 = (_DWORD)v11;
    v10 = 0LL;
    while ( *v9 != v8 )
    {
      ++v10;
      v9 += 4;
      if ( v10 >= 0x14 )
        goto LABEL_7;
    }
    v7 = (const unsigned __int16 *)*((_QWORD *)&unk_1802D5B50 + 2 * v10 + 1);
LABEL_7:
    *a4 = v7;
  }
  return result;
}
