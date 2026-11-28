/*
 * XREFs of ?UpdateTDLHelperContrastHint@LockScreenStatusAppList@Personalization@SystemSettings@@CAXXZ @ 0x18018DDF4
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D108 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void SystemSettings::Personalization::LockScreenStatusAppList::UpdateTDLHelperContrastHint(void)
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v2; // [rsp+24h] [rbp-14h]
  int v3; // [rsp+2Ch] [rbp-Ch]

  v0 = 0;
  v2 = 0LL;
  v3 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v2 & 1) != 0 )
    v0 = 2;
  LockTdlHelper::SetHighContrastHint(&byte_18044FCE8, v0);
}
