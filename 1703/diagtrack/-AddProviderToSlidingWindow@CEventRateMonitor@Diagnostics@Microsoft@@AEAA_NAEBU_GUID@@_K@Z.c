/*
 * XREFs of ?AddProviderToSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x1800CA008
 * Callers:
 *     ?AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800CA1BC (-AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001B13C (-GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800669C4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180066AD4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::CEventRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::CEventRateMonitor *this,
        const struct _GUID *a2,
        __int64 a3)
{
  __int64 v3; // rax
  char v4; // bp
  __int64 v8; // rax
  Microsoft::Diagnostics::EventRateInfo *v9; // rcx
  unsigned __int64 v10; // rcx
  Microsoft::Diagnostics::CEventRateMonitor *i; // rbx
  unsigned __int64 v12; // rbx
  int v13; // edi
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rcx

  v3 = *((_QWORD *)this + 24);
  v4 = 0;
  if ( !v3 )
  {
    v8 = *((unsigned int *)this + 50);
    *((_QWORD *)this + 24) = a3;
    v9 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 24 * v8);
LABEL_5:
    Microsoft::Diagnostics::EventRateInfo::Insert(v9, a2);
    return v4;
  }
  v10 = (a3 - v3) / 0x3E8uLL;
  if ( !v10 )
  {
    v9 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50));
    goto LABEL_5;
  }
  if ( v10 < 5 )
  {
    v12 = v10 - 1;
    v13 = 0;
    if ( v10 != 1 )
    {
      do
      {
        v14 = (*((_DWORD *)this + 50) + 1) % 5u;
        *((_DWORD *)this + 50) = v14;
        v15 = 3LL * v14;
        *((_QWORD *)this + v15) = 0LL;
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((_QWORD *)this + v15 + 1);
        *((_QWORD *)this + 24) += 1000LL;
        ++v13;
      }
      while ( v13 < v12 );
    }
    if ( (unsigned int)Microsoft::Diagnostics::CEventRateMonitor::GetNumRateAboveThreshold(this) >= 2 )
      Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
    v16 = (*((_DWORD *)this + 50) + 1) % 5u;
    *((_DWORD *)this + 50) = v16;
    v17 = 3LL * v16;
    *((_QWORD *)this + v17) = 0LL;
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((_QWORD *)this + v17 + 1);
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      a2);
    *((_QWORD *)this + 24) += 1000LL;
  }
  else
  {
    for ( i = this;
          i != (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 120);
          i = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)i + 24) )
    {
      *(_QWORD *)i = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((_QWORD *)i + 1);
    }
    *((_QWORD *)this + 24) = a3;
    *((_DWORD *)this + 50) = 0;
    Microsoft::Diagnostics::EventRateInfo::Insert(this, a2);
  }
  return 1;
}
