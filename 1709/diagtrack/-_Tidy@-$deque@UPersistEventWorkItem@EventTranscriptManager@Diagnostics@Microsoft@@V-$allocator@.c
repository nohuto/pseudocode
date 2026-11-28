/*
 * XREFs of ?_Tidy@?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18016DC00
 * Callers:
 *     ??1?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18016AFDC (--1-$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UPer.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016B024 (--1EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v5; // rbx
  char *v6; // rcx
  char *v7; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (v2 - 1 + a1[3])));
    std::string::_Tidy_deallocate(v3 + 40);
    std::wstring::_Tidy_deallocate(v3);
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  v5 = a1[2];
  while ( v5 )
  {
    --v5;
    v6 = *(char **)(a1[1] + 8 * v5);
    if ( v6 )
      std::_Deallocate(v6, 1uLL, 0x48uLL);
  }
  v7 = (char *)a1[1];
  if ( v7 )
    std::_Deallocate(v7, a1[2], 8uLL);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
