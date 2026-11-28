/*
 * XREFs of ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800DB1FC
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$3 @ 0x180097320 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
        void **a1,
        __int64 a2)
{
  char *v2; // rdi
  char *v4; // rsi
  std::_Ref_count_base *v5; // rcx

  v2 = (char *)*a1;
  if ( *a1 )
  {
    v4 = (char *)a1[1];
    while ( v2 != v4 )
    {
      v5 = (std::_Ref_count_base *)*((_QWORD *)v2 + 1);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5, a2);
      v2 += 16;
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
