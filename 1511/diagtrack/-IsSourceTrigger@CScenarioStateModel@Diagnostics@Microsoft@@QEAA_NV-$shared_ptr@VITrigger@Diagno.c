/*
 * XREFs of ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180043D9C
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180041200 (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 *     ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x1800436C0 (--8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180044858 (-GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@?$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180077B3C (-_Decref@-$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CScenarioStateModel::IsSourceTrigger(__int64 a1, _BYTE **a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rdi
  bool v8; // r15
  std::_Ref_count_base *v9; // rsi
  __int64 TransitionTrigger; // rax
  __int64 v11; // rsi
  bool (__fastcall *v12)(__int64, _BYTE *); // r15
  bool v13; // al
  bool v14; // r15
  std::_Ref_count_base *v15; // rsi
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v18; // rbx
  void (__fastcall *v19)(std::_Ref_count_base *); // rbp
  void (__fastcall *v20)(std::_Ref_count_base *); // rbp
  void (__fastcall *v21)(volatile signed __int32 *); // rdi
  void (__fastcall *v22)(volatile signed __int32 *); // rdi
  _QWORD v23[2]; // [rsp+28h] [rbp-70h] BYREF
  char v24[8]; // [rsp+38h] [rbp-60h] BYREF
  std::_Ref_count_base *v25; // [rsp+40h] [rbp-58h]
  char v26[8]; // [rsp+48h] [rbp-50h] BYREF
  std::_Ref_count_base *v27; // [rsp+50h] [rbp-48h]
  char v28; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE **v29; // [rsp+A8h] [rbp+10h]

  v29 = a2;
  v28 = -6;
  v3 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[]((__int64 **)(a1 + 80), &v28);
  v4 = v3[1];
  v5 = *v3;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v23[1] = v4;
  v23[0] = v5;
  v6 = *(_QWORD **)(v5 + 8);
  v7 = *(_QWORD **)(v5 + 16);
  while ( v6 != v7 )
  {
    v8 = *(_QWORD *)Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v6, v24) == 0LL;
    v9 = v25;
    if ( v25 && _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 2, 0xFFFFFFFF) == 1 )
    {
      v19 = **(void (__fastcall ***)(std::_Ref_count_base *))v9;
      if ( (char *)v19 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v9);
      }
      else if ( (char *)v19 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
      {
        std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy(v9);
      }
      else
      {
        v19(v9);
      }
      std::_Ref_count_base::_Decwref(v9);
    }
    if ( !v8 )
    {
      TransitionTrigger = Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v6, v26);
      v11 = *(_QWORD *)TransitionTrigger;
      v12 = *(bool (__fastcall **)(__int64, _BYTE *))(**(_QWORD **)TransitionTrigger + 136LL);
      if ( v12 == Microsoft::Diagnostics::CETWTrigger::operator== )
        v13 = Microsoft::Diagnostics::CETWTrigger::operator==(v11, *a2);
      else
        v13 = v12(v11, *a2);
      v14 = v13;
      v15 = v27;
      if ( v27 && _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 2, 0xFFFFFFFF) == 1 )
      {
        v20 = **(void (__fastcall ***)(std::_Ref_count_base *))v15;
        if ( (char *)v20 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
        {
          std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v15);
        }
        else if ( (char *)v20 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
        {
          std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy(v15);
        }
        else
        {
          v20(v15);
        }
        std::_Ref_count_base::_Decwref(v15);
      }
      if ( v14 )
      {
        std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(v23);
        v18 = (volatile signed __int32 *)a2[1];
        if ( v18 && !_InterlockedDecrement(v18 + 2) )
        {
          v22 = **(void (__fastcall ***)(volatile signed __int32 *))v18;
          if ( (char *)v22 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
          {
            std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v18);
          }
          else if ( (char *)v22 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
          {
            std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy(v18);
          }
          else
          {
            v22(v18);
          }
          std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v18);
        }
        return 1;
      }
    }
    v6 += 2;
  }
  std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(v23);
  v16 = (volatile signed __int32 *)a2[1];
  if ( v16 && !_InterlockedDecrement(v16 + 2) )
  {
    v21 = **(void (__fastcall ***)(volatile signed __int32 *))v16;
    if ( (char *)v21 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v16);
    }
    else if ( (char *)v21 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy(v16);
    }
    else
    {
      v21(v16);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v16);
  }
  return 0;
}
