/*
 * XREFs of ?VirtualDesktopItem_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x18014BF08
 * Callers:
 *     ?CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x18014BEE0 (-CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItem@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItem@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Z @ 0x18014BFFC (--$MakeAndInitialize@VVirtualDesktopItem@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirt.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C0A0 (-InternalRelease@-$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItem_CreateInstance(
        struct IVirtualDesktopManagerInternal *a1,
        struct IVirtualDesktop *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // eax
  int v7; // ebx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  void *v11; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IVirtualDesktopManagerInternal *v17; // [rsp+40h] [rbp+8h] BYREF
  struct IVirtualDesktop *v18; // [rsp+48h] [rbp+10h] BYREF
  void *v19; // [rsp+58h] [rbp+20h] BYREF

  v18 = a2;
  v17 = a1;
  *a4 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopItem>::InternalRelease(&v19);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItem,VirtualDesktopItem,IVirtualDesktopManagerInternal * &,IVirtualDesktop * &>(
         &v19,
         &v17,
         &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 97LL;
    goto LABEL_14;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = v19;
    *a4 = v19;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
    v7 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27) )
    {
      *a4 = v19;
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v9, &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d)
      || InlineIsEqualGUID(v10, &GUID_8335a836_e567_41a4_8778_62f004524ceb) )
    {
      *a4 = v11;
LABEL_7:
      v7 = 0;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      goto LABEL_8;
    }
    v7 = -2147467262;
  }
LABEL_8:
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 98LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      (const char *)v13);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopItem>::InternalRelease(&v19);
  return (unsigned int)v7;
}
