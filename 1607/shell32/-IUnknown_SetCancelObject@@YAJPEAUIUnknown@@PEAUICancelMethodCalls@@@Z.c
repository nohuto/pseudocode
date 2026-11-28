/*
 * XREFs of ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180146D04
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180145A7C (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x18018E6A0 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetScheduler@CItemSetOperations@@UEAAJPEAUIItemTaskScheduler@@@Z @ 0x180145E00 (-SetScheduler@CItemSetOperations@@UEAAJPEAUIItemTaskScheduler@@@Z.c)
 *     ?SetCancelObject@CACLIShellFolder@@UEAAJPEAUICancelMethodCalls@@@Z @ 0x180146BA0 (-SetCancelObject@CACLIShellFolder@@UEAAJPEAUICancelMethodCalls@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetCancelObject(struct IUnknown *a1, struct ICancelMethodCalls *a2)
{
  int v3; // ebx
  __int64 (__fastcall *v4)(CItemSetOperations *, struct ICancelMethodCalls *); // rax
  int v5; // eax
  CItemSetOperations *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CItemSetOperations **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_81f36328_caf0_4be8_9e98_3fe08e778c0c,
         &v7);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CItemSetOperations *, struct ICancelMethodCalls *))(*(_QWORD *)v7 + 24LL);
    if ( (char *)v4 == (char *)CACLIShellFolder::SetCancelObject )
    {
      v5 = CACLIShellFolder::SetCancelObject((IUnknown **)v7, a2);
    }
    else if ( (char *)v4 == (char *)CItemSetOperations::SetScheduler )
    {
      v5 = CItemSetOperations::SetScheduler((IUnknown **)v7, a2);
    }
    else
    {
      v5 = v4(v7, a2);
    }
    v3 = v5;
    (*(void (__fastcall **)(CItemSetOperations *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
