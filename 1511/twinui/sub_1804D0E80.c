/*
 * XREFs of sub_1804D0E80 @ 0x1804D0E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804D0F70 @ 0x1804D0F70 (sub_1804D0F70.c)
 */

__int64 __fastcall sub_1804D0E80(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rsi
  __int64 *v4; // rsi
  __int64 v5; // r14

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xBu, (__int64)&stru_1806D2718);
  }
  result = sub_1804D0F70(a1);
  v3 = a1[16];
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(a1[16]);
    result = sub_180008184(a1 + 16);
  }
  v4 = a1 + 14;
  v5 = a1[14];
  if ( v5 )
  {
    if ( a1[15] )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 48LL))(a1[14], a1[15]);
      a1[15] = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v4 + 32LL))(*v4);
    return sub_180008184(v4);
  }
  return result;
}
