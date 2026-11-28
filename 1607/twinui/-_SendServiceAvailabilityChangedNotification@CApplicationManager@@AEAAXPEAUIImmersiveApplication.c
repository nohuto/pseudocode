/*
 * XREFs of ?_SendServiceAvailabilityChangedNotification@CApplicationManager@@AEAAXPEAUIImmersiveApplication@@IQEBU_GUID@@W4IMM_APP_SERVICE_NOTIFY_FLAGS@@@Z @ 0x18026D5E8
 * Callers:
 *     _lambda_a00c3588e1978961f955b8ccccc5c19f_::operator() @ 0x18028D80C (_lambda_a00c3588e1978961f955b8ccccc5c19f_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_d190757c23000f52f2ae5d43357c90b2_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_d190757c23000f52f2ae5d43357c90b2_@@@Z @ 0x18017A23C (--$WrapWithTask@V_lambda_d190757c23000f52f2ae5d43357c90b2_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@USERVICE_AVAILABILITY_CHANGED_DATA@@U1@@@YA?AV?$ComPtr@V?$CRefCountedObject@USERVICE_AVAILABILITY_CHANGED_DATA@@@@@WRL@Microsoft@@$$QEAUSERVICE_AVAILABILITY_CHANGED_DATA@@@Z @ 0x18017B704 (--$CreateRefCountedObj@USERVICE_AVAILABILITY_CHANGED_DATA@@U1@@@YA-AV-$ComPtr@V-$CRefCountedObje.c)
 *     ??0SERVICE_AVAILABILITY_CHANGED_DATA@@QEAA@PEAUIImmersiveApplication@@PEAUIObjectArray@@IPEAU_GUID@@W4IMM_APP_SERVICE_NOTIFY_FLAGS@@@Z @ 0x18017FA7C (--0SERVICE_AVAILABILITY_CHANGED_DATA@@QEAA@PEAUIImmersiveApplication@@PEAUIObjectArray@@IPEAU_GU.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1SERVICE_AVAILABILITY_CHANGED_DATA@@QEAA@XZ @ 0x180273B1C (--1SERVICE_AVAILABILITY_CHANGED_DATA@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
unsigned int __fastcall CApplicationManager::_SendServiceAvailabilityChangedNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        int a5)
{
  __int64 v9; // rdi
  unsigned int Ptr; // ebx
  __int64 *v11; // rax
  __int64 v12; // rcx
  CEnumerableObjectCollection *v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  char *v16[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17[6]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+20h] BYREF

  v16[1] = (char *)-2LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v14);
  if ( (*(int (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)(a1 + 192) + 24LL))(a1 + 192, &v14) >= 0 )
  {
    SERVICE_AVAILABILITY_CHANGED_DATA::SERVICE_AVAILABILITY_CHANGED_DATA((__int64)v17, a2, (__int64)v14, a3, a4, a5);
    CreateRefCountedObj<SERVICE_AVAILABILITY_CHANGED_DATA,SERVICE_AVAILABILITY_CHANGED_DATA>(&v15, v17);
    v9 = v15;
    if ( v15 )
    {
      v18 = v15;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
      Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[11].Ptr;
      v11 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_d190757c23000f52f2ae5d43357c90b2_>(v16);
      Windows::Internal::ComTaskPool::RunTask(3u, 2u, Ptr, 0, *v11, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v16);
      v12 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    if ( v9 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    SERVICE_AVAILABILITY_CHANGED_DATA::~SERVICE_AVAILABILITY_CHANGED_DATA((SERVICE_AVAILABILITY_CHANGED_DATA *)v17);
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v14);
}
