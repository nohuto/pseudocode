/*
 * XREFs of ?IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800448B4
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?IsScenarioTrigger@CScenarioDef@Diagnostics@Microsoft@@UEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CAEE0 (-IsScenarioTrigger@CScenarioDef@Diagnostics@Microsoft@@UEBA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x1800436C0 (--8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180044858 (-GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioStateModel::IsScenarioTrigger(__int64 a1, _BYTE **a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rbp
  __int64 **v6; // rdi
  __int64 **v7; // rbp
  bool v8; // r15
  __int64 *TransitionTrigger; // rax
  __int64 v10; // r15
  bool (__fastcall *v11)(__int64, _BYTE *); // r13
  bool v12; // al
  bool v13; // r15
  volatile signed __int32 *v14; // rbx
  __int64 *v16; // rax
  __int64 *i; // rax
  __int64 (__fastcall *v18)(__int64); // rdi
  volatile signed __int32 *v19; // rbx
  __int64 (__fastcall *v20)(__int64); // rdi
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v24; // [rsp+40h] [rbp-38h]

  v3 = *(__int64 **)(a1 + 80);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    v5 = v4[5];
    v6 = *(__int64 ***)(v5 + 8);
    v7 = *(__int64 ***)(v5 + 16);
    while ( v6 != v7 )
    {
      v8 = *Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v6, &v21) == 0LL;
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
      if ( !v8 )
      {
        TransitionTrigger = Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v6, &v23);
        v10 = *TransitionTrigger;
        v11 = *(bool (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*TransitionTrigger + 136LL);
        if ( v11 == Microsoft::Diagnostics::CETWTrigger::operator== )
          v12 = Microsoft::Diagnostics::CETWTrigger::operator==(v10, *a2);
        else
          v12 = v11(v10, *a2);
        v13 = v12;
        if ( v24 )
          std::_Ref_count_base::_Decref(v24);
        if ( v13 )
        {
          v14 = (volatile signed __int32 *)a2[1];
          if ( v14 && !_InterlockedDecrement(v14 + 2) )
          {
            v18 = **(__int64 (__fastcall ***)(__int64))v14;
            if ( v18 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
            {
              std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v14);
            }
            else if ( v18 == std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
            {
              std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v14);
            }
            else
            {
              v18((__int64)v14);
            }
            std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v14);
          }
          return 1;
        }
      }
      v6 += 2;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v16 = (__int64 *)v4[2];
      if ( *((_BYTE *)v16 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v16;
          v16 = (__int64 *)*v16;
        }
        while ( !*((_BYTE *)v16 + 25) );
      }
    }
  }
  v19 = (volatile signed __int32 *)a2[1];
  if ( v19 && !_InterlockedDecrement(v19 + 2) )
  {
    v20 = **(__int64 (__fastcall ***)(__int64))v19;
    if ( v20 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v19);
    }
    else if ( v20 == std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v19);
    }
    else
    {
      v20((__int64)v19);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v19);
  }
  return 0;
}
