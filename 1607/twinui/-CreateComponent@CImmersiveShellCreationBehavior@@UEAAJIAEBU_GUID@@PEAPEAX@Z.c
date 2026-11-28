/*
 * XREFs of ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18015D220
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPrivilegedWindowOwnershipOperations@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CEB30 (-Release@-$RuntimeClass@U-$InterfaceList@UIPrivilegedWindowOwnershipOperations@@U-$InterfaceList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveComponentCreator@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C8E8 (-InternalRelease@-$ComPtr@UIImmersiveComponentCreator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureComponentCreators@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x18015D528 (-_EnsureComponentCreators@CImmersiveShellCreationBehavior@@AEAAJXZ.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18015D860 (-CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateComponent@CoCreateInstanceImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18015E180 (-CreateComponent@CoCreateInstanceImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::CreateComponent(
        CImmersiveShellCreationBehavior *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v4; // rbx
  __int64 v7; // rdi
  const struct _GUID **v8; // rsi
  int v9; // eax
  unsigned int v10; // edi
  ImmersiveShellComponentCreator *v11; // rbx
  const struct _GUID *v12; // rdx
  int (*v13)(CoCreateInstanceImmersiveShellComponentCreator *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int Component; // eax
  volatile int *v15; // rdx
  __int64 (__fastcall *v16)(__int64, volatile int *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ImmersiveShellComponentCreator *v19; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = (char *)this - 24;
  v7 = a2;
  if ( !*((_DWORD *)this + 8) )
    _InterlockedCompareExchange((volatile signed __int32 *)v4 + 14, GetCurrentThreadId(), 0);
  if ( *((_DWORD *)v4 + 14) == GetCurrentThreadId() )
  {
    if ( (unsigned int)v7 >= 0x62 )
    {
      return (unsigned int)-2147483637;
    }
    else
    {
      *a4 = 0LL;
      v8 = (const struct _GUID **)(&off_18077B730 + 2 * v7);
      v9 = CImmersiveShellCreationBehavior::_EnsureComponentCreators((CImmersiveShellCreationBehavior *)v4);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EE,
          (__int64)"shell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
          (const char *)(unsigned int)v9);
      }
      else
      {
        if ( ((_BYTE)v8[1] & 4) != 0 )
        {
          v11 = (ImmersiveShellComponentCreator *)*((_QWORD *)v4 + 8);
        }
        else if ( ((_BYTE)v8[1] & 2) != 0 )
        {
          v11 = (ImmersiveShellComponentCreator *)*((_QWORD *)v4 + 9);
        }
        else if ( ((_BYTE)v8[1] & 8) != 0 )
        {
          v11 = (ImmersiveShellComponentCreator *)*((_QWORD *)v4 + 10);
        }
        else
        {
          v11 = (ImmersiveShellComponentCreator *)*((_QWORD *)v4 + 11);
        }
        v19 = v11;
        if ( v11 )
          (*(void (__fastcall **)(ImmersiveShellComponentCreator *))(*(_QWORD *)v11 + 8LL))(v11);
        v12 = *v8;
        v13 = *(int (**)(CoCreateInstanceImmersiveShellComponentCreator *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v11 + 24LL);
        if ( (char *)v13 == (char *)ImmersiveShellComponentCreator::CreateComponent )
        {
          Component = ImmersiveShellComponentCreator::CreateComponent(v11, v12, a3, a4);
        }
        else if ( v13 == CoCreateInstanceImmersiveShellComponentCreator::CreateComponent )
        {
          Component = CoCreateInstanceImmersiveShellComponentCreator::CreateComponent(v11, v12, a3, a4);
        }
        else
        {
          Component = ((__int64 (__fastcall *)(ImmersiveShellComponentCreator *, const struct _GUID *, const struct _GUID *, void **))v13)(
                        v11,
                        v12,
                        a3,
                        a4);
        }
        v10 = Component;
        if ( Component < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F1,
            (__int64)"shell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
            (const char *)(unsigned int)Component);
          Microsoft::WRL::ComPtr<IImmersiveComponentCreator>::InternalRelease((__int64 *)&v19);
        }
        else
        {
          v16 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v11 + 16LL);
          if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedWindowOwnershipOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedWindowOwnershipOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v11,
              v15);
          }
          else if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v11,
              v15);
          }
          else
          {
            ((void (__fastcall *)(ImmersiveShellComponentCreator *))v16)(v11);
          }
          return 0;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147417842;
  }
  return v10;
}
