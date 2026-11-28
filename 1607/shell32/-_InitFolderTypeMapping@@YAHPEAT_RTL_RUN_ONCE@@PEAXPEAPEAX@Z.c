/*
 * XREFs of ?_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180093D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnumerateAllFolderTypes@V_lambda_3f04317e549d137f34c89a7d6243ee83_@@@@YAXAEBV_lambda_3f04317e549d137f34c89a7d6243ee83_@@@Z @ 0x18010AA28 (--$EnumerateAllFolderTypes@V_lambda_3f04317e549d137f34c89a7d6243ee83_@@@@YAXAEBV_lambda_3f04317e.c)
 */

__int64 __fastcall _InitFolderTypeMapping(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  EnumerateAllFolderTypes<_lambda_3f04317e549d137f34c89a7d6243ee83_>(a1, a2, a3);
  AcquireSRWLockExclusive(&g_srwftdCache);
  g_fCacheIsComplete = 1;
  ReleaseSRWLockExclusive(&g_srwftdCache);
  return 1LL;
}
