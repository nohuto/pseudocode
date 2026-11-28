/*
 * XREFs of ?CompleteInitialization@CAppViewManager@@UEAAJXZ @ 0x1800C2DC0
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::CompleteInitialization(CAppViewManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  struct IUnknown *v4; // rdx
  unsigned int *v5; // r8
  __int64 (__fastcall *v6)(CApplicationManager *, struct IUnknown *, unsigned int *); // rax
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CApplicationManager *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CApplicationManager **))this + 11))(
         *((_QWORD *)this + 11),
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = (unsigned int)v2;
    v10 = 285LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)v9,
      -2);
    goto LABEL_8;
  }
  if ( this == (CAppViewManager *)24 )
    v4 = 0LL;
  else
    v4 = (struct IUnknown *)((char *)this + 16);
  v5 = (unsigned int *)((char *)this + 96);
  v6 = *(__int64 (__fastcall **)(CApplicationManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v12 + 24LL);
  if ( v6 == CApplicationManager::Register )
    v7 = CApplicationManager::Register(v12, v4, v5);
  else
    v7 = v6(v12, v4, v5);
  v3 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 288LL;
    goto LABEL_13;
  }
  v3 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  return v3;
}
