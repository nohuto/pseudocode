/*
 * XREFs of ?IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C0728
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?IsScenarioTrigger@CScenarioDef@Diagnostics@Microsoft@@UEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D2B50 (-IsScenarioTrigger@CScenarioDef@Diagnostics@Microsoft@@UEBA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C0704 (-GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioStateModel::IsScenarioTrigger(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rbp
  __int64 **v6; // rdi
  __int64 **v7; // rbp
  bool v8; // r15
  _QWORD *TransitionTrigger; // rax
  char v10; // r15
  __int64 *v11; // rax
  __int64 *i; // rax
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-28h]

  v3 = *(__int64 **)(a1 + 80);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    v5 = v4[5];
    v6 = *(__int64 ***)(v5 + 8);
    v7 = *(__int64 ***)(v5 + 16);
    while ( v6 != v7 )
    {
      v8 = *Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v6, &v16) == 0LL;
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
      if ( !v8 )
      {
        TransitionTrigger = Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v6, &v18);
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*TransitionTrigger + 128LL))(
                *TransitionTrigger,
                *a2);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        if ( v10 )
        {
          v13 = (std::_Ref_count_base *)a2[1];
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
          return 1;
        }
      }
      v6 += 2;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v11 = (__int64 *)v4[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v11;
          v11 = (__int64 *)*v11;
        }
        while ( !*((_BYTE *)v11 + 25) );
      }
    }
  }
  v15 = (std::_Ref_count_base *)a2[1];
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return 0;
}
