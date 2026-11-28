/*
 * XREFs of ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180192BF4
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1801314C0 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopGestureHandler@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopGestureHandler@@AEAPEAUIVirtualDesktopManagerInternal@@@Z @ 0x180192828 (--$MakeAndInitialize@VVirtualDesktopGestureHandler@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@D.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180192B48 (-InternalRelease@-$ComPtr@VVirtualDesktopGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopGestureHandler_CreateInstance(
        struct IVirtualDesktopManagerInternal *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // eax
  int v5; // ebx
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  void *v9; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  VirtualDesktopGestureHandler *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IVirtualDesktopManagerInternal *v15; // [rsp+30h] [rbp+8h] BYREF
  VirtualDesktopGestureHandler *v16; // [rsp+38h] [rbp+10h] BYREF

  v15 = a1;
  *a3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler>::InternalRelease((volatile int **)&v16);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopGestureHandler,VirtualDesktopGestureHandler,IVirtualDesktopManagerInternal * &>(
         &v16,
         (__int64 *)&v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = (unsigned int)v4;
    v12 = 823LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)v11);
    goto LABEL_8;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_9cdd8553_04f2_4be1_8210_4911258c7d0e, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v16;
    *a3 = v16;
    (*(void (__fastcall **)(VirtualDesktopGestureHandler *))(*(_QWORD *)v13 + 8LL))(v13);
    v5 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
    {
      *a3 = v16;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_78d4bbf6_0c6e_4a17_ae0c_aff5dc4295e9) && !InlineIsEqualGUID(v8, v8) )
      {
        v5 = -2147467262;
        goto LABEL_7;
      }
      *a3 = v9;
    }
    v5 = 0;
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
LABEL_7:
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 824LL;
    goto LABEL_15;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler>::InternalRelease((volatile int **)&v16);
  return (unsigned int)v5;
}
