/*
 * XREFs of IsExplorerBrowser @ 0x1801EBB9C
 * Callers:
 *     IsExplorerModeBrowser @ 0x18002519C (IsExplorerModeBrowser.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800579D8 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801D02B8 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsExplorerBrowser(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, 3LL, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
