/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAXXZ @ 0x180104B40
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801008C0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800FE7E0 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rbx
  volatile signed __int32 *v3; // rdi
  __int64 (__fastcall *v4)(CFSInterruptSource *); // rbp
  CLocalInterruptSource *(__fastcall *v5)(CLocalInterruptSource *, char); // rbp

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(volatile signed __int32 **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        v4 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v3 + 16LL);
        if ( v4 == CFSInterruptSource::Release )
        {
          if ( _InterlockedExchangeAdd(v3 + 24, 0xFFFFFFFF) == 1 )
          {
            v5 = *(CLocalInterruptSource *(__fastcall **)(CLocalInterruptSource *, char))(*(_QWORD *)v3 + 96LL);
            if ( v5 == CLocalInterruptSource::`scalar deleting destructor' )
              CLocalInterruptSource::`scalar deleting destructor'((CLocalInterruptSource *)v3, 1);
            else
              v5((CLocalInterruptSource *)v3, 1);
          }
        }
        else
        {
          v4(*(CFSInterruptSource **)(*(_QWORD *)a1 + 8 * i));
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
