/*
 * XREFs of ?PerformDelayedInitialization@ShellPositionerManager@@UEAAJXZ @ 0x1800E8940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellPositionerManager::PerformDelayedInitialization(ShellPositionerManager *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 (__fastcall *v3)(RTL_SRWLOCK *, struct IObjectArray **); // rax
  int Views; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int i; // edi
  struct IObjectArray *v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  unsigned int v14; // [rsp+70h] [rbp+28h] BYREF
  struct IObjectArray *v15; // [rsp+78h] [rbp+30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+38h] BYREF
  __int64 v17; // [rsp+88h] [rbp+40h] BYREF

  v15 = 0LL;
  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 14);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  v3 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IObjectArray **))*((_QWORD *)v2->Ptr + 3);
  if ( v3 == CApplicationViewManager::GetViews )
    Views = CApplicationViewManager::GetViews(v2, &v15);
  else
    Views = v3(v2, &v15);
  v5 = Views;
  if ( Views < 0 )
  {
    v10 = (unsigned int)Views;
    v11 = 169LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v10,
      v12);
    goto LABEL_7;
  }
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v15->lpVtbl->GetCount)(v15, &v14);
  v5 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 172LL;
    goto LABEL_17;
  }
  for ( i = 0; i < v14; ++i )
  {
    v16 = 0LL;
    v9 = v15;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
    if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v9->lpVtbl->GetAt)(
           v9,
           i,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v16) >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(char *, __int64, GUID *, __int64 *))(*((_QWORD *)this + 7) + 24LL))(
             (char *)this + 56,
             v16,
             &GUID_32f80843_534b_4744_9545_be51824a3251,
             &v17) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 72LL))(v17, v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  return v5;
}
