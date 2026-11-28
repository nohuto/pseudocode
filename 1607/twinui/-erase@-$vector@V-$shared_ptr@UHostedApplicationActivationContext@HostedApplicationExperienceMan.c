/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180026D40
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180028128 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     _lambda_f066ee5c5367f121ee3eb5f7d5278925_::operator() @ 0x180289068 (_lambda_f066ee5c5367f121ee3eb5f7d5278925_--operator().c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180289504 (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@0@Z @ 0x180026BD0 (-_Destroy@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 *     ??4?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029330 (--4-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rsi

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 16;
  v5 = a3;
  while ( v4 != v3 )
  {
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::operator=(v5, v4);
    v5 += 16LL;
    v4 += 16LL;
  }
  std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(
    a1,
    (std::_Ref_count_base **)(*(_QWORD *)(a1 + 8) - 16LL),
    *(std::_Ref_count_base ***)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}
