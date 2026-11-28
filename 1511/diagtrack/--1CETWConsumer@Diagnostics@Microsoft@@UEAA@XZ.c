/*
 * XREFs of ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006D560
 * Callers:
 *     ??_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18006FF50 (--_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EB9C (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1JsonEtwReader@@UEAA@XZ @ 0x18006D6D4 (--1JsonEtwReader@@UEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x18006FF84 (-clear@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXX.c)
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007015C (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::~CETWConsumer(Microsoft::Diagnostics::CETWConsumer *this)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rsi
  std::_Ref_count_base *v7; // rcx

  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 872));
  v2 = (void *)*((_QWORD *)this + 103);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 103) = 0LL;
    *((_QWORD *)this + 104) = 0LL;
    *((_QWORD *)this + 105) = 0LL;
  }
  std::list<std::pair<_GUID const,unsigned long>>::clear((char *)this + 808);
  operator delete(*((void **)this + 101));
  v3 = (void *)*((_QWORD *)this + 94);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 94) = 0LL;
    *((_QWORD *)this + 95) = 0LL;
    *((_QWORD *)this + 96) = 0LL;
  }
  std::list<std::pair<_GUID const,unsigned long>>::clear((char *)this + 736);
  operator delete(*((void **)this + 92));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 688));
  std::wstring::_Tidy((void **)this + 82, 1, 0LL);
  std::wstring::_Tidy((void **)this + 78, 1, 0LL);
  JsonEtwReader::~JsonEtwReader((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 432));
  JsonEtwReader::~JsonEtwReader((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 240));
  Microsoft::Diagnostics::CTdhFacade::~CTdhFacade((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 80));
  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 7);
    while ( v5 != v6 )
    {
      v7 = *(std::_Ref_count_base **)(v5 + 8);
      if ( v7 )
        std::_Ref_count_base::_Decref(v7, v4);
      v5 += 16LL;
    }
    operator delete(*((void **)this + 6));
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 4) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 32);
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
