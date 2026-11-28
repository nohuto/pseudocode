/*
 * XREFs of SHBindWithFolder2Shim @ 0x180089D70
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800B9A78 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x1802B9124 (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804688E0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x180468E10 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x180468F20 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 * Callees:
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CFolder2Shim_CreateInstance @ 0x180442E70 (CFolder2Shim_CreateInstance.c)
 */

__int64 __fastcall SHBindWithFolder2Shim(IShellFolder *a1, const ITEMIDLIST *a2, IBindCtx *a3, _QWORD *a4)
{
  HRESULT Instance; // ebx
  struct IShellFolder *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Instance = -2147418113;
  if ( a2 )
  {
    Instance = SHBindToObject(a1, a2, a3, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
  }
  else
  {
    if ( !a1 )
      return (unsigned int)Instance;
    ppv = a1;
    Instance = 0;
    ((void (__fastcall *)(IShellFolder *))a1->lpVtbl->AddRef)(a1);
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, _QWORD *))ppv->lpVtbl->QueryInterface)(
                 ppv,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 a4);
    if ( Instance < 0 )
      Instance = CFolder2Shim_CreateInstance(ppv);
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
