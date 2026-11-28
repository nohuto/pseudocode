/*
 * XREFs of ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20
 * Callers:
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180043194 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shar.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18000E708 (--A-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U-$equa.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18000EAB0 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ?UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001DC20 (-UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VIScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVIScenarioDef@Diagnostics@Microsoft@@@Z @ 0x18006204C (--$_Resetp@VIScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Microsof.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x1800627E4 (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     ??$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x180062830 (--$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV-$shared_ptr@VIScenarioDef@D.c)
 *     ?push_back@?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800637B4 (-push_back@-$list@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?erase@?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800638A0 (-erase@-$list@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ??0?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x18008792C (--0-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800887A0 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        __int64 *a2,
        const struct _GUID *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int128 *v17; // rax
  _OWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  std::_Ref_count_base *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // eax
  Microsoft::Diagnostics::CScenarioCacheLRU *v25; // rbx
  const struct _GUID *v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // r8
  unsigned __int128 v30; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+30h] [rbp-A8h] BYREF
  _RTL_CRITICAL_SECTION *v32; // [rsp+40h] [rbp-98h] BYREF
  char v33; // [rsp+48h] [rbp-90h]
  unsigned __int128 v34; // [rsp+50h] [rbp-88h] BYREF
  int v35; // [rsp+60h] [rbp-78h]
  __int64 v36; // [rsp+68h] [rbp-70h]
  _BYTE v37[8]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v38[8]; // [rsp+78h] [rbp-60h] BYREF
  std::_Ref_count_base *v39; // [rsp+80h] [rbp-58h]
  __int64 v40; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v41[8]; // [rsp+90h] [rbp-48h] BYREF
  std::_Ref_count_base *v42; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  Microsoft::Diagnostics::CScenarioCacheLRU *v44; // [rsp+E0h] [rbp+8h] BYREF
  __int64 *v45; // [rsp+E8h] [rbp+10h]
  __int64 v46; // [rsp+F8h] [rbp+20h] BYREF

  v45 = a2;
  v44 = this;
  v36 = -2LL;
  v35 = 0;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  v32 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v33 = 1;
  v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
  {
    Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(xmmword_180176D20, *((_DWORD *)this + 36));
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::shared_ptr<Microsoft::Diagnostics::IScenarioDef>(a2);
LABEL_24:
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v32);
    return a2;
  }
  v30 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::_Resetp<Microsoft::Diagnostics::IScenarioDef>(&v30);
  v31 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::_Resetp<Microsoft::Diagnostics::IScenarioDef>(&v31);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
    (_QWORD *)this + 1,
    (__int64)&v46,
    a3);
  v8 = v46;
  if ( v46 == *((_QWORD *)this + 1) )
  {
    if ( (*(int (__fastcall **)(_QWORD, const struct _GUID *, unsigned __int128 *))(*(_QWORD *)xmmword_180176D40 + 16LL))(
           xmmword_180176D40,
           a3,
           &v30) < 0 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::shared_ptr<Microsoft::Diagnostics::IScenarioDef>(a2);
    }
    else
    {
      try
      {
        std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back((char *)this + 136, &v30);
        LODWORD(v34) = 1;
        *((_QWORD *)&v34 + 1) = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL);
        v17 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 32LL))(v30);
        v18 = (_OWORD *)std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::operator[](
                          (_QWORD *)this + 1,
                          v17);
        *v18 = v34;
        v19 = std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
                v41,
                &v30);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
          &v31,
          v19);
        v21 = v42;
        if ( v42 )
          std::_Ref_count_base::_Decref(v42, v20);
      }
      catch ( ... )
      {
        v24 = wil::ResultFromCaughtException(v21);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x67,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariocachelru.cpp",
          (const char *)v24);
        v25 = (Microsoft::Diagnostics::CScenarioCacheLRU *)*((_QWORD *)v44 + 1);
        v26 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 32LL))(v30);
        std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
          (_QWORD *)v44 + 1,
          (__int64)&v44,
          v26);
        if ( v44 != v25 )
        {
          v27 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 32LL))(v30);
          std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
            (char *)v44 + 8,
            v27);
        }
        v28 = (_QWORD *)*((_QWORD *)v44 + 17);
        if ( (_QWORD *)*v28 != v28 )
        {
          v29 = v28[1];
          if ( *(_QWORD *)(v29 + 16) == (_QWORD)v30 )
            std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::erase((char *)v44 + 136, &v40, v29);
        }
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::shared_ptr<Microsoft::Diagnostics::IScenarioDef>(v45);
        std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v31);
        std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v30);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v32);
        return v45;
      }
      if ( *((_QWORD *)this + 2) > (unsigned __int64)*((unsigned int *)this + 52) )
        Microsoft::Diagnostics::CScenarioCacheLRU::RemoveUnusedScenario(this);
      Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(xmmword_180176D20, *((_DWORD *)this + 36));
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( a2 != (__int64 *)&v31 )
      {
        v22 = a2[1];
        a2[1] = *((_QWORD *)&v31 + 1);
        *((_QWORD *)&v31 + 1) = v22;
        v23 = *a2;
        *a2 = v31;
        *(_QWORD *)&v31 = v23;
      }
    }
    std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v31);
    std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v30);
    goto LABEL_24;
  }
  v9 = *(_QWORD *)(v46 + 40);
  v10 = *(_QWORD *)(v9 + 24);
  v11 = *(_QWORD *)(v9 + 16);
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v6 = v32;
  }
  v34 = v30;
  v30 = __PAIR128__(v10, v11);
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v34);
  v12 = std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
          v38,
          &v30);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
    &v31,
    v12);
  if ( v39 )
    std::_Ref_count_base::_Decref(v39, v13);
  if ( !*(_DWORD *)(v8 + 32) )
  {
    std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::erase(
      (char *)this + 152,
      v37,
      *(_QWORD *)(v8 + 40));
    std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back((char *)this + 136, &v30);
    *(_QWORD *)(v8 + 40) = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL);
  }
  ++*(_DWORD *)(v8 + 32);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != (__int64 *)&v31 )
  {
    v14 = a2[1];
    a2[1] = *((_QWORD *)&v31 + 1);
    *((_QWORD *)&v31 + 1) = v14;
    v15 = *a2;
    *a2 = v31;
    *(_QWORD *)&v31 = v15;
  }
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v31);
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v30);
  LeaveCriticalSection(v6);
  return a2;
}
