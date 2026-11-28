/*
 * XREFs of ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x180113F14
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4D78 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180112860 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x18059FB30 (--$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@Z @ 0x18059FC10 (--$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x18059FCE8 (--$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180112420 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(CPinnedListEnum **a1, unsigned int a2)
{
  CPinnedListEnum *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(CPinnedListEnum *, unsigned int); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(CPinnedListEnum *, unsigned int))(*(_QWORD *)v2 + 16LL);
    if ( v4 == CPinnedListEnum::Release )
      return CPinnedListEnum::Release(v2, a2);
    else
      return ((__int64 (__fastcall *)(CPinnedListEnum *))v4)(v2);
  }
  return result;
}
