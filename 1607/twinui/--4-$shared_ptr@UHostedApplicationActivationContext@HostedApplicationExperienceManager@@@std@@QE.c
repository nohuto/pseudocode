/*
 * XREFs of ??4?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029330
 * Callers:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180026D40 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::operator=(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( &v7 == (__int128 *)a2 )
  {
    v3 = *((_QWORD *)&v7 + 1);
    v4 = v7;
  }
  else
  {
    v3 = a2[1];
    a2[1] = 0LL;
    v4 = *a2;
    *a2 = 0LL;
  }
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v3;
  *a1 = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
