/*
 * XREFs of ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x18041CB10
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180072910 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180042EA4 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800E6280 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     Template_qpqq @ 0x1801A4E28 (Template_qpqq.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents(CImmersiveMonitor *this)
{
  int CallbackArray; // r14d
  unsigned int v3; // esi
  unsigned int i; // eax
  struct IObjectArray *v5; // rbx
  char *v6; // rdx
  unsigned int v7; // esi
  struct IObjectArray *v8; // rbx
  char *v9; // rdx
  struct IObjectArray *v10; // rbx
  unsigned int j; // esi
  unsigned int v13; // [rsp+80h] [rbp+38h] BYREF
  struct IObjectArray *v14; // [rsp+88h] [rbp+40h] BYREF
  __int64 v15; // [rsp+90h] [rbp+48h] BYREF
  __int64 v16; // [rsp+98h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_qpqq(
      (_DWORD)this,
      &Immersive_Monitor_DestroyPerMonitorComponents,
      *(_DWORD *)(*((_QWORD *)this + 9) + 8LL),
      **((_QWORD **)this + 9),
      *(_DWORD *)(*((_QWORD *)this + 9) + 48LL),
      *(_DWORD *)(*((_QWORD *)this + 9) + 52LL),
      -2LL);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 11, &v14);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v14->lpVtbl->GetCount)(v14, &v13);
    if ( CallbackArray >= 0 )
    {
      v3 = 0;
      for ( i = v13; v3 < v13; i = v13 )
      {
        v15 = 0LL;
        v5 = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v5->lpVtbl->GetAt)(
               v5,
               v3,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v15) >= 0 )
        {
          if ( this == (CImmersiveMonitor *)56 )
            v6 = 0LL;
          else
            v6 = (char *)this + 56;
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 48LL))(v15, v6);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        ++v3;
      }
      v7 = 0;
      if ( i )
      {
        do
        {
          v16 = 0LL;
          v8 = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v8->lpVtbl->GetAt)(
                 v8,
                 v7,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 &v16) >= 0 )
          {
            if ( this == (CImmersiveMonitor *)56 )
              v9 = 0LL;
            else
              v9 = (char *)this + 8;
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, v9);
          }
          v15 = 0LL;
          v10 = v14;
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v15);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v10->lpVtbl->GetAt)(
                 v10,
                 v7,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v15) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, 0LL);
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          ++v7;
        }
        while ( v7 < v13 );
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 168);
    for ( j = v13;
          j;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            (_QWORD *)this + 17,
            j) )
    {
      CGITRegistrationList::Unregister((RTL_SRWLOCK *)this + 11, *(_DWORD *)(*((_QWORD *)this + 17) + 4LL * --j));
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
  return (unsigned int)CallbackArray;
}
