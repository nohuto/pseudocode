/*
 * XREFs of sub_180229820 @ 0x180229820
 * Callers:
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802290C4 @ 0x1802290C4 (sub_1802290C4.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

__int64 __fastcall sub_180229820(__int64 a1)
{
  __int64 v2; // rbp
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = sub_1802290C4(&ppv);
  if ( v3 >= 0 )
  {
    if ( a1 )
      v2 = a1 + 104;
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 104LL))(ppv, v2, a1 + 176);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_180229F70(*((_QWORD *)RequestContext + 22), 28LL, &MessageGuid, a1, v3);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
