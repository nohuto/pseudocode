/*
 * XREFs of ??4?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800352CC
 * Callers:
 *     ?AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800426BC (-AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ??$_Uninit_copy@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003539C (--$_Uninit_copy@PEAV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@V-$allocator@V-$s.c)
 *     ?_Buy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAA_N_K@Z @ 0x18003571C (-_Buy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ??4?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180037DE0 (--4-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@0@Z @ 0x1800B97D0 (-_Destroy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

unsigned __int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::operator=(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r15

  if ( a1 == a2 )
    return a1;
  v4 = *a2;
  v5 = a2[1];
  if ( *a2 == v5 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Destroy(a1, *a1, a1[1]);
    v10 = *a1;
LABEL_17:
    a1[1] = v10;
    return a1;
  }
  v6 = (__int64)(v5 - v4) >> 4;
  v7 = *a1;
  v8 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 <= v8 )
  {
    while ( v4 != v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=(v7, v4);
      v7 += 16LL;
      v4 += 16LL;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Destroy(v6, v7, a1[1]);
    v10 = *a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL);
    goto LABEL_17;
  }
  if ( v6 <= (__int64)(a1[2] - v7) >> 4 )
  {
    v11 = v4 + 16 * v8;
    while ( v4 != v11 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=(v7, v4);
      v7 += 16LL;
      v4 += 16LL;
    }
    v10 = std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
            v11,
            a2[1],
            a1[1]);
    goto LABEL_17;
  }
  if ( v7 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Destroy(v6, *a1, a1[1]);
    operator delete((void *)*a1);
  }
  if ( (unsigned __int8)std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buy(
                          a1,
                          (__int64)(a2[1] - *a2) >> 4) )
  {
    try
    {
      a1[1] = std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
                *a2,
                a2[1],
                *a1);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
