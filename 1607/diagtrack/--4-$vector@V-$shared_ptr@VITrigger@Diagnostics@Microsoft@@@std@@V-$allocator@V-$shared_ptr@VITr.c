/*
 * XREFs of ??4?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D8C34
 * Callers:
 *     ?AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D8DE0 (-AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@0@Z @ 0x1800033E0 (-_Destroy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??4?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180004864 (--4-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_copy@PEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEBV10@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B7970 (--$_Uninit_copy@PEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@V-$allocator@V-$s.c)
 *     ?_Buy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1800D7C84 (-_Buy@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::operator=(
        __int64 *a1,
        __int64 **a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // r12
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 *v8; // r14
  unsigned __int64 v9; // r15
  __int64 *v10; // r15

  if ( a1 != (__int64 *)a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Destroy((__int64)a1, *a1, a1[1]);
      v6 = *a1;
LABEL_14:
      a1[1] = v6;
      return a1;
    }
    v7 = ((char *)v5 - (char *)v4) >> 4;
    v8 = (__int64 *)*a1;
    v9 = (a1[1] - *a1) >> 4;
    if ( v7 <= v9 )
    {
      while ( v4 != v5 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=(v8, v4);
        v8 += 2;
        v4 += 2;
      }
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Destroy(v7, (__int64)v8, a1[1]);
      v6 = *a1 + (((char *)a2[1] - (char *)*a2) & 0xFFFFFFFFFFFFFFF0uLL);
      goto LABEL_14;
    }
    if ( v7 <= (a1[2] - (__int64)v8) >> 4 )
    {
      v10 = &v4[2 * v9];
      while ( v4 != v10 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=(v8, v4);
        v8 += 2;
        v4 += 2;
      }
      v6 = (unsigned __int64)std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
                               v10,
                               a2[1],
                               (_QWORD *)a1[1]);
      goto LABEL_14;
    }
    if ( v8 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Destroy(v7, *a1, a1[1]);
      std::_Deallocate((char *)*a1, (a1[2] - *a1) >> 4, 0x10uLL);
    }
    if ( std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Buy(a1, ((char *)a2[1] - (char *)*a2) >> 4) )
    {
      try
      {
        a1[1] = (__int64)std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
                           *a2,
                           a2[1],
                           (_QWORD *)*a1);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
