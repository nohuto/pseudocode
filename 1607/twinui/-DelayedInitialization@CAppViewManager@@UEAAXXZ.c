/*
 * XREFs of ?DelayedInitialization@CAppViewManager@@UEAAXXZ @ 0x1800C2730
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationManager@@UEAAJXZ @ 0x18007D6F0 (-PerformDelayedInitialization@CApplicationManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x1800575C4 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDragViewTracker@ShellDropTarget@@UEAAJPEAPEAUIDragViewTracker@@@Z @ 0x180183BD0 (-GetDragViewTracker@ShellDropTarget@@UEAAJPEAPEAUIDragViewTracker@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CAppViewManager::DelayedInitialization(CAppViewManager *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 (__fastcall *v3)(RTL_SRWLOCK *, struct IObjectArray **); // rax
  int Views; // eax
  unsigned int i; // edi
  ShellDropTarget *v6; // rdi
  __int64 v7; // rcx
  int (*v8)(ShellDropTarget *__hidden, struct IDragViewTracker **); // rax
  struct IDragViewTracker **v9; // rdx
  struct IObjectArray *v10; // rbx
  struct IImmersiveApplication **v11; // r8
  struct IImmersiveApplication *v12; // [rsp+30h] [rbp-28h] BYREF
  ShellDropTarget *v13; // [rsp+38h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+28h] BYREF
  int v16; // [rsp+88h] [rbp+30h] BYREF
  struct IObjectArray *v17; // [rsp+90h] [rbp+38h] BYREF
  ApplicationViewHelpers *v18; // [rsp+98h] [rbp+40h] BYREF

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 11),
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         ppvOut) >= 0 )
  {
    v17 = 0LL;
    v2 = (RTL_SRWLOCK *)ppvOut[0];
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    v3 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IObjectArray **))*((_QWORD *)v2->Ptr + 3);
    if ( v3 == CApplicationViewManager::GetViews )
      Views = CApplicationViewManager::GetViews(v2, &v17);
    else
      Views = v3(v2, &v17);
    if ( Views >= 0
      && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v15) >= 0 )
    {
      for ( i = 0; i < v15; ++i )
      {
        v18 = 0LL;
        v10 = v17;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, ApplicationViewHelpers **))v10->lpVtbl->GetAt)(
               v10,
               i,
               &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
               &v18) >= 0
          && ((*(int (__fastcall **)(ApplicationViewHelpers *, int *))(*(_QWORD *)v18 + 192LL))(v18, &v16) < 0 || !v16) )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( (int)ApplicationViewHelpers::GetApplicationFromView(
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, CWinRTApplicationView **))v18,
                      &v12,
                      v11) >= 0 )
            (*(void (__fastcall **)(char *, struct IImmersiveApplication *, __int64))(*((_QWORD *)this + 4) + 24LL))(
              (char *)this + 32,
              v12,
              2LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 11),
         &GUID_e1a2097b_bd37_48bb_99d3_a3b80035fb57,
         &GUID_e1a2097b_bd37_48bb_99d3_a3b80035fb57,
         (void **)&v13) >= 0 )
  {
    v6 = v13;
    v7 = *((_QWORD *)this + 19);
    if ( v7 )
    {
      *((_QWORD *)this + 19) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *(int (**)(ShellDropTarget *__hidden, struct IDragViewTracker **))(*(_QWORD *)v6 + 24LL);
    v9 = (struct IDragViewTracker **)((char *)this + 152);
    if ( v8 == ShellDropTarget::GetDragViewTracker )
      ShellDropTarget::GetDragViewTracker(v6, v9);
    else
      ((void (__fastcall *)(ShellDropTarget *, struct IDragViewTracker **))v8)(v6, v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(ppvOut);
}
