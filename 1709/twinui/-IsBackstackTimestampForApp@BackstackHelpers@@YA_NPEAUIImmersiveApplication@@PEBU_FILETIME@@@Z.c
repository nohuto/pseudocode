/*
 * XREFs of ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801C69A4
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800577D8 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180057910 (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801C58C0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18005816C (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 */

bool __fastcall BackstackHelpers::IsBackstackTimestampForApp(IImmersiveApplication *pApp, const _FILETIME *pft)
{
  _FILETIME ft; // [rsp+40h] [rbp+18h] BYREF

  BackstackHelpers::GetBackstackTimestampForApp(pApp, &ft);
  return CompareFileTime(&ft, pft) == 0;
}
