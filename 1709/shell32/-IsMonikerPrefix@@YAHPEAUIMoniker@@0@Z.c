/*
 * XREFs of ?IsMonikerPrefix@@YAHPEAUIMoniker@@0@Z @ 0x18037BC5C
 * Callers:
 *     GetInfoForFileInUse @ 0x18037C234 (GetInfoForFileInUse.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsMonikerPrefix(struct IMoniker *a1, struct IMoniker *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IMoniker *, struct IMoniker *, __int64 *))a1->lpVtbl->CommonPrefixWith)(a1, a2, &v5) >= 0 )
  {
    LOBYTE(v3) = ((unsigned int (__fastcall *)(struct IMoniker *, __int64))a1->lpVtbl->IsEqual)(a1, v5) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
