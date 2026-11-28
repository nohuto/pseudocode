/*
 * XREFs of ?Invoke@CAssocHandlerInvoker@@UEAAJXZ @ 0x180241960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x180244504 (-_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocHandlerInvoker::Invoke(CAssocHandlerInvoker *this)
{
  __int64 result; // rax
  __int64 v3; // rbx
  int v4; // [rsp+20h] [rbp-88h] BYREF
  int v5[3]; // [rsp+24h] [rbp-84h] BYREF
  __int64 v6; // [rsp+30h] [rbp-78h]
  int v7; // [rsp+48h] [rbp-60h]

  result = CAssocHandlerInvoker::_CheckSelectionSupport((CAssocHandlerInvoker *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    v3 = *((_QWORD *)this + 2);
    result = v3 == 0 ? 0x80004005 : 0;
    if ( v3 )
    {
      v4 = 104;
      memset_0(v5, 0, 0x64uLL);
      v6 = *((_QWORD *)this + 5);
      v5[0] = 0x4000000;
      v7 = 1;
      return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 32LL))(v3, &v4);
    }
  }
  return result;
}
