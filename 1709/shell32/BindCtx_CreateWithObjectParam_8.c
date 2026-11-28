/*
 * XREFs of BindCtx_CreateWithObjectParam_8 @ 0x1803DAC8C
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1803DC050 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1803DC3C0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DDE74 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_19 @ 0x1803DABDC (BindCtx_AddObjectParam_19.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_8(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = BindCtx_AddObjectParam_19((__int64)ppbc, v5, a2);
    if ( v6 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
