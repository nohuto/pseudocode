/*
 * XREFs of ?_Tidy@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180097628
 * Callers:
 *     ??1?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180093930 (--1-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITri.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093E40 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18000567C (--_G-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rdi
  char *v5; // rcx
  char *v6; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(*(_QWORD *)(a1[1]
                                                                                              + 8
                                                                                              * ((a1[2] - 1LL) & (v2 - 1 + a1[3]))));
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  v4 = a1[2];
  while ( v4 )
  {
    --v4;
    v5 = *(char **)(a1[1] + 8 * v4);
    if ( v5 )
      std::_Deallocate(v5, 1uLL, 0x10uLL);
  }
  v6 = (char *)a1[1];
  if ( v6 )
    std::_Deallocate(v6, a1[2], 8uLL);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
