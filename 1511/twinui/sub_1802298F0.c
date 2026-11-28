/*
 * XREFs of sub_1802298F0 @ 0x1802298F0
 * Callers:
 *     sub_180226E40 @ 0x180226E40 (sub_180226E40.c)
 *     sub_180227B30 @ 0x180227B30 (sub_180227B30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802290C4 @ 0x1802290C4 (sub_1802290C4.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

_UNKNOWN **__fastcall sub_1802298F0(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h]

  result = &retaddr;
  v6 = 0LL;
  v3 = _InterlockedExchange64((volatile __int64 *)(a1 + 48), 0LL);
  if ( v3 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( sub_1802290C4(&ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 112LL))(ppv, v3);
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 188) & 1) != 0
        && *((_BYTE *)RequestContext + 185) >= 4u )
      {
        sub_180229E90(*((_QWORD *)RequestContext + 22), 17LL, &MessageGuid, a1);
      }
    }
    return (_UNKNOWN **)sub_180008184((__int64 *)&ppv);
  }
  return result;
}
