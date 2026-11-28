/*
 * XREFs of ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802414BC
 * Callers:
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180110990 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112444 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguagesHubData::GetBcp47Tag(CLanguagesHubData *this, int a2, unsigned __int16 *a3)
{
  size_t *v4; // r8

  v4 = (size_t *)(*(_QWORD *)this + 32LL * a2);
  if ( v4[3] >= 8 )
    v4 = (size_t *)*v4;
  return StringCchCopyW(a3, 0x80uLL, v4);
}
