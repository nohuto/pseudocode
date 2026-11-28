/*
 * XREFs of ?_Growmap@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18002960C
 * Callers:
 *     ?push_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@@Z @ 0x180029754 (-push_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Growmap(
        _QWORD *a1,
        __int64 a2,
        bool a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rsi
  char *v8; // r14
  __int64 v9; // r15
  size_t v10; // rbx
  const void *v11; // rdx
  char *v12; // rcx
  size_t v13; // r8
  char *v14; // rcx
  void *v15; // rcx

  v4 = 1LL;
  v5 = a1[2];
  if ( v5 )
    v4 = v5;
  while ( v4 == v5 || v4 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v4 < v4 )
      std::_Xlength_error("deque<T> too long");
    v4 *= 2LL;
  }
  v6 = a1[3];
  v7 = v4 - v5;
  v8 = (char *)std::_Allocate(v7 + v5, 8uLL, a3);
  v9 = 8 * v6;
  v10 = 8LL * a1[2] - 8 * v6;
  memmove(&v8[8 * v6], (const void *)(a1[1] + 8 * v6), v10);
  v11 = (const void *)a1[1];
  v12 = &v8[8 * v6 + v10];
  if ( v6 > v7 )
  {
    memmove(v12, v11, 8 * v7);
    memmove(v8, (const void *)(8 * v7 + a1[1]), v9 - 8 * v7);
    v14 = &v8[v9 - 8 * v7];
    v13 = 8 * v7;
  }
  else
  {
    memmove(v12, v11, 8 * v6);
    memset(&v8[8 * v6 + v10 + v9], 0, 8 * (v7 - v6));
    v13 = 8 * v6;
    v14 = v8;
  }
  memset(v14, 0, v13);
  v15 = (void *)a1[1];
  if ( v15 )
    std::_Deallocate(v15, a1[2], 8uLL);
  a1[1] = v8;
  a1[2] += v7;
}
