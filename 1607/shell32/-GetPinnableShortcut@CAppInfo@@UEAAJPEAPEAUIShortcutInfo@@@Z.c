/*
 * XREFs of ?GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1800F2120
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFCC0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800735F4 (-_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU-$OFFSET@VCCacheShortcut@@@@.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x18007AC88 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Details@WRL@.c)
 */

__int64 __fastcall CAppInfo::GetPinnableShortcut(CAppInfo *this, struct IShortcutInfo **a2)
{
  __int64 *v2; // rdi
  unsigned int v4; // ebx
  __int64 BestShortcut; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 16);
  v4 = -2147023728;
  BestShortcut = CCacheAppInfo::_GetBestShortcut(*((_QWORD *)this + 3), *((_QWORD *)this + 2), 0LL, 1);
  if ( BestShortcut )
    return (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const * &,CCacheShortcut const * &>(
                           a2,
                           v2,
                           &BestShortcut);
  return v4;
}
