/*
 * XREFs of ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18041D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180042EA4 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800E6280 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::ShutdownServices(RTL_SRWLOCK *this)
{
  unsigned int v2; // esi
  __int64 v3; // r14
  struct IObjectArray *v4; // rbx
  RTL_SRWLOCK *v5; // rdx
  struct IObjectArray *v6; // rbx
  unsigned int i; // esi
  unsigned int v9; // [rsp+80h] [rbp+38h] BYREF
  struct IObjectArray *v10; // [rsp+88h] [rbp+40h] BYREF
  __int64 v11; // [rsp+90h] [rbp+48h] BYREF
  __int64 v12; // [rsp+98h] [rbp+50h] BYREF

  v10 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  this[9].Ptr = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 11, &v10) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v10->lpVtbl->GetCount)(v10, &v9) >= 0 )
  {
    if ( v9 )
    {
      v2 = v9 - 1;
      v3 = v9;
      do
      {
        v12 = 0LL;
        v4 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
               v4,
               v2,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v12) >= 0 )
        {
          if ( this == (RTL_SRWLOCK *)56 )
            v5 = 0LL;
          else
            v5 = this + 1;
          (*(void (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v12 + 56LL))(v12, v5);
        }
        v11 = 0LL;
        v6 = v10;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v6->lpVtbl->GetAt)(
               v6,
               v2,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v11) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        --v2;
        --v3;
      }
      while ( v3 );
    }
    AcquireSRWLockExclusive(&SRWLock);
    for ( i = v9;
          i;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            &this[17].Ptr,
            i) )
    {
      CGITRegistrationList::Unregister(this + 11, *((_DWORD *)this[17].Ptr + --i));
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[21]);
    ReleaseSRWLockExclusive(&SRWLock);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  return 0LL;
}
