/*
 * XREFs of ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x1804A40E0
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180489F58 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1804842EC (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18052AF94 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWaitForApplications::AddWaitHandle(
        CWaitForApplications *this,
        struct IUnknown *a2,
        struct IWaitHandle *a3)
{
  int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 *v9; // rdi
  struct IUnknown *v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IWaitHandle *, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v14);
  if ( v6 >= 0 )
  {
    v11 = a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v11);
    v12[0] = (__int64)a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v12);
    v7 = v14;
    v12[1] = v14;
    v6 = 0;
    v8 = *((_QWORD *)this + 1);
    if ( v8 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 this,
                 v8 + 1),
          v6 >= 0) )
    {
      v9 = (__int64 *)(*(_QWORD *)this + 24 * (*((_QWORD *)this + 1))++);
      if ( v9 )
      {
        *v9 = (__int64)a2;
        Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v9);
        v9[1] = (__int64)a3;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v9 + 1);
        v9[2] = v7;
      }
    }
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
             a2,
             &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             &v13) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 64LL))(v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)&v11);
  }
  return (unsigned int)v6;
}
