/*
 * XREFs of ?SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017A8B0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z @ 0x180090DF0 (-Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::SubscribeToServices(
        CPerMonitorDesktopVisibilityService *this,
        IUnknown **a2)
{
  void **v2; // rsi
  __int64 v4; // rcx
  HRESULT (__cdecl *v6)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT Service; // eax
  unsigned __int32 v8; // edi
  struct IUnknown *v9; // rdx
  FullScreenPositioner *v10; // rcx
  unsigned int *v11; // r8
  __int64 (__fastcall *v12)(FullScreenPositioner *, struct IUnknown *, unsigned int *); // rax
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)((char *)this + 168);
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v6 == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                v2);
  else
    Service = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v6)(
                a2,
                &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                v2);
  v8 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      (const char *)(unsigned int)Service);
    return v8;
  }
  else
  {
    if ( this == (CPerMonitorDesktopVisibilityService *)32 )
      v9 = 0LL;
    else
      v9 = (struct IUnknown *)((char *)this + 56);
    v10 = (FullScreenPositioner *)*v2;
    v11 = (unsigned int *)((char *)this + 144);
    v12 = *(__int64 (__fastcall **)(FullScreenPositioner *, struct IUnknown *, unsigned int *))(*(_QWORD *)*v2 + 24LL);
    if ( v12 == FullScreenPositioner::Register )
      v13 = FullScreenPositioner::Register(v10, v9, v11);
    else
      v13 = v12(v10, v9, v11);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    else
    {
      return 0LL;
    }
  }
}
