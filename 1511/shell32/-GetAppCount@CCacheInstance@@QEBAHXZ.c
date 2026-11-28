/*
 * XREFs of ?GetAppCount@CCacheInstance@@QEBAHXZ @ 0x1800ACD94
 * Callers:
 *     ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800AD1D0 (-_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F5AA0 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1805A1B5C (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetAppCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 40);
  return result;
}
