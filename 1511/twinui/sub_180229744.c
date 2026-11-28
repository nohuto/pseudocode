/*
 * XREFs of sub_180229744 @ 0x180229744
 * Callers:
 *     sub_1802299AC @ 0x1802299AC (sub_1802299AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802290C4 @ 0x1802290C4 (sub_1802290C4.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_180229744(__int64 a1)
{
  __int64 v1; // rsi
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h]

  v1 = 0LL;
  v6 = 0LL;
  v3 = 0;
  if ( !_InterlockedExchange64((volatile __int64 *)(a1 + 48), 0LL) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v3 = sub_1802290C4(&ppv);
    if ( v3 >= 0 )
    {
      if ( a1 )
        v1 = a1 + 8;
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 104LL))(ppv, v1, a1 + 48);
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 188) & 1) != 0
        && *((_BYTE *)RequestContext + 185) >= 4u )
      {
        sub_180229E90(*((_QWORD *)RequestContext + 22), 16LL, &MessageGuid, a1);
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
