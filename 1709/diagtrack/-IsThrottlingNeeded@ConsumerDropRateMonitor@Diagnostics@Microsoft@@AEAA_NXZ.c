/*
 * XREFs of ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017EE2C
 * Callers:
 *     ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x18017EB98 (-AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1800C2AB0 (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@0@Z @ 0x1800E43E0 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1801279E8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessG.c)
 *     ??$_Buynode@U?$pair@U_GUID@@F@std@@G@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x18017DFE8 (--$_Buynode@U-$pair@U_GUID@@F@std@@G@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@G.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x18017E4D4 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAU-$_Tree_node@U-$pair@$$CBU-$p.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@2@AEBU?$pair@U_GUID@@G@2@@Z @ 0x18017F1B4 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V-$allocator@U-$pair@$.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v3; // r15
  unsigned int v4; // eax
  unsigned __int64 v5; // r12
  __int64 *v6; // r14
  __int64 *v7; // rbx
  __int16 i; // si
  char *v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rax
  __int64 *j; // rax
  char v13; // si
  __int64 *v14; // rdi
  __int64 *v15; // rbx
  __int64 *v16; // rax
  __int64 *k; // rax
  __int16 v18; // [rsp+38h] [rbp-59h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-51h] BYREF
  _WORD *v20; // [rsp+50h] [rbp-41h] BYREF
  __int128 v21; // [rsp+58h] [rbp-39h] BYREF
  __int16 v22; // [rsp+68h] [rbp-29h]
  __int64 v23; // [rsp+70h] [rbp-21h]
  __int64 v24; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v25[16]; // [rsp+80h] [rbp-11h] BYREF
  struct _GUID v26; // [rsp+90h] [rbp-1h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+Fh]
  __int128 v28; // [rsp+A8h] [rbp+17h] BYREF
  __int16 v29; // [rsp+B8h] [rbp+27h]

  v23 = -2LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
    return 0;
  *(_OWORD *)v19 = 0LL;
  v19[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode();
  v3 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 120);
  v5 = v4;
  while ( this != v3 )
  {
    if ( *(_QWORD *)this > v5 )
    {
      v6 = (__int64 *)*((_QWORD *)this + 1);
      v7 = (__int64 *)*v6;
      while ( v7 != v6 )
      {
        for ( i = 0; i < 64; ++i )
        {
          if ( (unsigned __int64)i >= 0x40 )
          {
            std::_Xout_of_range("invalid array<T, N> subscript");
            __debugbreak();
          }
          if ( *((unsigned __int16 *)v7 + i + 22) > (unsigned int)v5 )
          {
            v21 = *(_OWORD *)((char *)v7 + 28);
            v22 = i;
            std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::find(
              v19,
              &v20,
              &v21);
            if ( v20 == v19[0] )
            {
              v18 = 1;
              v28 = *(_OWORD *)((char *)v7 + 28);
              v29 = i;
              v9 = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Buynode<std::pair<_GUID,short>,unsigned short>(
                     v19,
                     (__int64)&v28,
                     &v18);
              std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Insert_nohint<std::pair<std::pair<_GUID,unsigned short> const,unsigned short> &,std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *> *>(
                (__int64 *)v19,
                (__int64)v25,
                v10,
                (__int128 *)(v9 + 28),
                v9);
            }
            else
            {
              ++v20[24];
            }
          }
        }
        if ( !*((_BYTE *)v7 + 25) )
        {
          v11 = (__int64 *)v7[2];
          if ( *((_BYTE *)v11 + 25) )
          {
            for ( j = (__int64 *)v7[1]; !*((_BYTE *)j + 25) && v7 == (__int64 *)j[2]; j = (__int64 *)j[1] )
              v7 = j;
            v7 = j;
          }
          else
          {
            do
            {
              v7 = v11;
              v11 = (__int64 *)*v11;
            }
            while ( !*((_BYTE *)v11 + 25) );
          }
        }
      }
    }
    this = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24);
  }
  v13 = 0;
  v14 = (__int64 *)v19[0];
  v15 = *(__int64 **)v19[0];
  while ( v15 != v14 )
  {
    v26 = *(struct _GUID *)((char *)v15 + 28);
    v27 = *(__int64 *)((char *)v15 + 44);
    if ( WORD2(v27) >= 2u )
    {
      Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(
        (const struct _GUID **)xmmword_18026EA98,
        &v26,
        v27,
        v5);
      v13 = 1;
    }
    if ( !*((_BYTE *)v15 + 25) )
    {
      v16 = (__int64 *)v15[2];
      if ( *((_BYTE *)v16 + 25) )
      {
        for ( k = (__int64 *)v15[1]; !*((_BYTE *)k + 25) && v15 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v15 = k;
        v15 = k;
      }
      else
      {
        do
        {
          v15 = v16;
          v16 = (__int64 *)*v16;
        }
        while ( !*((_BYTE *)v16 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::erase(
    (__int64 **)v19,
    &v24,
    *(_QWORD *)v19[0],
    (__int64 *)v19[0]);
  std::_Deallocate((char *)v19[0], 1uLL, 0x38uLL);
  return v13;
}
