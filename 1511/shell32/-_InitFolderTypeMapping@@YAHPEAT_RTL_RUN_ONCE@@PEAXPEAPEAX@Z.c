/*
 * XREFs of ?_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18001C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af933d84f26262bbe77572976ac_@@@Z @ 0x180020308 (--$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af9.c)
 */

__int64 __fastcall _InitFolderTypeMapping(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  EnumerateAllFolderTypes<_lambda_3b4b2af933d84f26262bbe77572976ac_>(a1, a2, a3);
  AcquireSRWLockExclusive(&g_srwftdCache);
  g_fCacheIsComplete = 1;
  ReleaseSRWLockExclusive(&g_srwftdCache);
  return 1LL;
}
