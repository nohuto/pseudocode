/*
 * XREFs of ??$MakeAndInitialize@VCRemoteTask@ComTaskPool@Internal@Windows@@V1234@AEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoteTask@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@56@@Z @ 0x1800BFDA0
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800C01A4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CRemoteTask,Windows::Internal::ComTaskPool::CRemoteTask,Windows::Internal::IComPoolTask * &>(
        char **a1,
        IUnknown **a2)
{
  char *v2; // rbx
  _QWORD *v5; // rax
  volatile int *v6; // rdx
  char *v7; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v8; // rcx
  IUnknown **v9; // rsi
  IUnknown *v10; // r14
  IUnknown **v11; // rdi
  __int64 v12; // rax
  IUnknown *v13; // rax
  __int64 v14; // rcx
  IUnknown *v15; // rsi
  HRESULT AgileReference; // edi
  IAgileReference *v17; // rcx
  unsigned int (__fastcall *v18)(char *, volatile int *); // rax
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  __int64 v21; // [rsp+60h] [rbp+18h]
  _QWORD *v22; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v21 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v5;
  v7 = (char *)v5;
  if ( !v5 )
    goto LABEL_26;
  v8 = Microsoft::WRL::Details::ModuleBase::module_;
  *v5 = &IMiracastDeviceChallengeListener::`vftable';
  *v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)v5 + 3) = 1;
  if ( v8 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = 0LL;
  *(_QWORD *)v7 = &Windows::Internal::ComTaskPool::CRemoteTask::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  v2 = v7;
  v10 = *a2;
  v11 = (IUnknown **)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    *v11 = (IUnknown *)&CThreadRefTaker::`vftable';
    SHGetThreadRef(v11 + 1);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v11 + 2);
    *v11 = (IUnknown *)&Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `CThreadRefTaker'};
    v11[2] = (IUnknown *)&Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
    v11[4] = v10;
    if ( v10 )
      ((void (__fastcall *)(IUnknown *))v10->AddRef)(v10);
    *((_BYTE *)v11 + 40) = 0;
    v9 = v11;
  }
  v12 = *((_QWORD *)v2 + 3);
  *((_QWORD *)v2 + 3) = v9;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 16) + 16LL))(v12 + 16);
  v13 = (IUnknown *)*((_QWORD *)v2 + 3);
  if ( v13 )
  {
    v14 = *((_QWORD *)v2 + 2);
    v15 = v13 + 2;
    if ( v14 )
    {
      *((_QWORD *)v2 + 2) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    AgileReference = 0;
    if ( v15 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         v15,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v17 = ppAgileReference;
      }
      else
      {
        v17 = (IAgileReference *)*((_QWORD *)v2 + 2);
        *((_QWORD *)v2 + 2) = ppAgileReference;
      }
      if ( v17 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
      }
    }
    if ( AgileReference >= 0 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
      AgileReference = 0;
      *a1 = v2;
    }
  }
  else
  {
LABEL_26:
    AgileReference = -2147024882;
  }
  if ( v2 )
  {
    v18 = *(unsigned int (__fastcall **)(char *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v2,
        v6);
    else
      ((void (__fastcall *)(char *))v18)(v2);
  }
  return (unsigned int)AgileReference;
}
