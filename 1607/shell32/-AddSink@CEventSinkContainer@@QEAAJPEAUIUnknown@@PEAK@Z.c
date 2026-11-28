/*
 * XREFs of ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1802E9DC8
 * Callers:
 *     ?RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z @ 0x1802EB240 (-RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x1802E96F4 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802EBC7C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall CEventSinkContainer::AddSink(CEventSinkContainer *this, struct IUnknown *a2, unsigned int *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  CEventSinkContainer::EVENT_SINK_ENTRY *v8; // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  CSafeServiceSite *v11; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  v6 = -2147024882;
  if ( (int)CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
              this,
              8LL) >= 0 )
  {
    if ( !*((_DWORD *)this + 8) )
      *((_DWORD *)this + 8) = 1;
    v10 = *((_DWORD *)this + 8);
    v11 = (CSafeServiceSite *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    v7 = *((_QWORD *)this + 1);
    v6 = 0;
    if ( v7 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 this,
                 v7 + 1),
          v6 >= 0) )
    {
      ++*((_QWORD *)this + 1);
      v8 = (CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this - 16LL + 16LL * *((_QWORD *)this + 1));
      if ( v8 )
        CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
          v8,
          (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)&v10);
    }
    if ( v6 >= 0 )
      *a3 = (*((_DWORD *)this + 8))++;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  }
  return (unsigned int)v6;
}
