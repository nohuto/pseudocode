/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180026DA8
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x180026C14 (-_Reallocate@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperie.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_base **__fastcall std::_Uninit_move<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *,std::allocator<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v3; // r9
  std::_Ref_count_base **v5; // rbx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base **v7; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v3 = a1;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( a3 )
        {
          *a3 = 0LL;
          a3[1] = 0LL;
          if ( a3 != v3 )
          {
            a3[1] = v3[1];
            v3[1] = 0LL;
            v6 = *a3;
            *a3 = *v3;
            *v3 = v6;
          }
        }
        a3 += 2;
        v7 = a3;
        v3 += 2;
      }
      while ( v3 != a2 );
    }
  }
  catch ( ... )
  {
    if ( v8 != v7 )
    {
      v5 = v8 + 1;
      do
      {
        if ( *v5 )
          std::_Ref_count_base::_Decref(*v5);
        v5 += 2;
      }
      while ( v5 - 1 != v7 );
    }
    throw;
  }
  return a3;
}
