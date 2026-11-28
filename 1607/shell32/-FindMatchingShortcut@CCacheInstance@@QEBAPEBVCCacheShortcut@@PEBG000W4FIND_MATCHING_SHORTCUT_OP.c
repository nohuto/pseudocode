/*
 * XREFs of ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800FA0EC
 * Callers:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F0714 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x180182ED8 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805684D0 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180568CB4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z @ 0x180086534 (-HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800FA0D4 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 */

char *__fastcall CCacheInstance::FindMatchingShortcut(
        CCacheInstance *a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        int a6)
{
  char *v6; // rdi
  int v7; // ebp
  __int64 v8; // r14
  const struct CCacheShortcut *v12; // rsi
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rcx
  char *v16; // rax
  char *v17; // rbx
  const WCHAR *v18; // rcx
  const unsigned __int16 *v19; // r9
  const WCHAR *v21; // rcx
  char *v22; // rdx

  v6 = 0LL;
  v7 = 0;
  v8 = 0LL;
  while ( v7 < (int)CCacheInstance::GetShortcutCount(a1) )
  {
    v12 = (const struct CCacheShortcut *)*((_QWORD *)a1 + 2);
    if ( v8 >= 0 )
    {
      v13 = *((_QWORD *)a1 + 4);
      v14 = v13 ? *(_DWORD *)(v13 + 48) : 0;
      if ( v7 < v14 )
      {
        v15 = *(unsigned int *)(v13 + 44);
        v16 = (_DWORD)v15 == -1 ? 0LL : (char *)v12 + v15;
        if ( *(_DWORD *)&v16[4 * v8] != -1 )
        {
          v17 = (char *)v12 + *(unsigned int *)&v16[4 * v8];
          if ( v17 )
          {
            if ( a2 )
            {
              if ( *((_DWORD *)v17 + 11) == -1 )
                v22 = 0LL;
              else
                v22 = (char *)v12 + *((unsigned int *)v17 + 11);
              if ( !(unsigned int)IsSameAppID(a2, v22) )
                goto LABEL_17;
            }
            else
            {
              if ( *((_DWORD *)v17 + 12) == -1 )
                v18 = 0LL;
              else
                v18 = (const WCHAR *)((char *)v12 + *((unsigned int *)v17 + 12));
              if ( !a3 || !v18 || CompareStringOrdinal(v18, -1, a3, -1, 1) != 2 )
                goto LABEL_17;
              if ( !AppResolverCacheHelpers::HasSameArguments((AppResolverCacheHelpers *)v17, v12, a5, v19) )
              {
                v21 = *((_DWORD *)v17 + 6) == -1 ? 0LL : (const WCHAR *)((char *)v12 + *((unsigned int *)v17 + 6));
                if ( CompareStringOrdinal(v21, -1, a4, -1, 1) != 2 )
                  goto LABEL_17;
              }
            }
            if ( a6 == 1 && (v17[76] & 0x10) != 0 || a6 == 2 && (v17[76] & 0x20) != 0 )
              return v17;
            if ( !v6 )
              v6 = v17;
          }
        }
      }
    }
LABEL_17:
    ++v7;
    ++v8;
  }
  return v6;
}
