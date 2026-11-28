/*
 * XREFs of ?CreateItemHandlerCacheThreadProc@@YAKPEAX@Z @ 0x1803DAB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CItemHandlerCache_CreateInstance @ 0x1803DC720 (CItemHandlerCache_CreateInstance.c)
 */

__int64 __fastcall CreateItemHandlerCacheThreadProc(int *a1)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = CItemHandlerCache_CreateInstance(0LL, &GUID_00000000_0000_0000_c000_000000000046, &v4);
  *a1 = v2;
  if ( v2 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
