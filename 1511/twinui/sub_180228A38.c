/*
 * XREFs of sub_180228A38 @ 0x180228A38
 * Callers:
 *     sub_180227970 @ 0x180227970 (sub_180227970.c)
 *     sub_180228B2C @ 0x180228B2C (sub_180228B2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802290C4 @ 0x1802290C4 (sub_1802290C4.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

__int64 __fastcall sub_180228A38(__int64 a1, void *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  LPVOID v5; // rbx
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  v8 = 0LL;
  v3 = _InterlockedExchange64((volatile __int64 *)(a1 + 176), 0LL);
  v4 = -2147023728;
  if ( !v3 )
    return (unsigned int)v4;
  ppv = a2;
  if ( !a2 || ((*(void (__fastcall **)(void *))(*(_QWORD *)a2 + 8LL))(a2), (v5 = ppv) == 0LL) )
  {
    sub_180008184((__int64 *)&ppv);
    v4 = sub_1802290C4(&ppv);
    if ( v4 < 0 )
      goto LABEL_7;
    v5 = ppv;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v5 + 112LL))(v5, v3);
LABEL_7:
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_180229F70(*((_QWORD *)RequestContext + 22), 29LL, &MessageGuid, a1, v4);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
