/*
 * XREFs of ?Dispatch@CMNEnumQueueItem@@UEAAJPEAUIUnknown@@@Z @ 0x1804AF310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMNEnumQueueItem::Dispatch(CMNEnumQueueItem *this, struct IUnknown *a2)
{
  int v2; // ebx
  char *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v5 = 0LL;
  v4 = (char *)this + 24;
  LODWORD(v5) = *((_DWORD *)this + 8);
  v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_5fc56bc0_bc7c_475f_b39e_bf6016d26d96,
         &v6);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v6 + 24LL))(v6, &v4);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v2;
}
