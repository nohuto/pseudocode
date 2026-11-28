/*
 * XREFs of ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x1800D71D0
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800D7974 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x180317A70 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetCancelObject@CACLIShellFolder@@UEAAJPEAUICancelMethodCalls@@@Z @ 0x1800D83C0 (-SetCancelObject@CACLIShellFolder@@UEAAJPEAUICancelMethodCalls@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetCancelObject(struct IUnknown *a1, struct ICancelMethodCalls *a2)
{
  int v3; // ebx
  __int64 (__fastcall *v4)(CACLIShellFolder *__hidden, struct ICancelMethodCalls *); // rax
  int v5; // eax
  CACLIShellFolder *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CACLIShellFolder **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_81f36328_caf0_4be8_9e98_3fe08e778c0c,
         &v7);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CACLIShellFolder *__hidden, struct ICancelMethodCalls *))(*(_QWORD *)v7 + 24LL);
    if ( v4 == CACLIShellFolder::SetCancelObject )
      v5 = CACLIShellFolder::SetCancelObject(v7, a2);
    else
      v5 = v4(v7, a2);
    v3 = v5;
    (*(void (__fastcall **)(CACLIShellFolder *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
