/*
 * XREFs of ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18017C0E8
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18017C29C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18006B1D0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18017C53C (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18017C61C (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C770 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct _GUID *a2,
        __int64 a3)
{
  __int64 v3; // rax
  char v4; // si
  __int64 v8; // rax
  Microsoft::Diagnostics::EventRateInfo *v9; // rcx
  unsigned __int64 v10; // rcx
  Microsoft::Diagnostics::EventRateMonitor *i; // rbx
  unsigned __int64 v12; // rbx
  int v13; // r14d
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
    v9 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * v8);
LABEL_5:
    Microsoft::Diagnostics::EventRateInfo::Insert(v9, a2);
    return v4;
  }
  v10 = (a3 - v3) / 0x3E8uLL;
  if ( !v10 )
  {
    v9 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50));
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
        std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + v15 + 1);
        *((_QWORD *)this + 24) += 1000LL;
        ++v13;
      }
      while ( v13 < v12 );
    }
    if ( Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(this) >= 2 )
      Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
    v16 = (*((_DWORD *)this + 50) + 1) % 5u;
    *((_DWORD *)this + 50) = v16;
    v17 = 3LL * v16;
    *((_QWORD *)this + v17) = 0LL;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + v17 + 1);
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      a2);
    *((_QWORD *)this + 24) += 1000LL;
  }
  else
  {
    for ( i = this;
          i != (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
          i = (Microsoft::Diagnostics::EventRateMonitor *)((char *)i + 24) )
    {
      *(_QWORD *)i = 0LL;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)i + 1);
    }
    *((_QWORD *)this + 24) = a3;
    *((_DWORD *)this + 50) = 0;
    Microsoft::Diagnostics::EventRateInfo::Insert(this, a2);
  }
  return 1;
}
