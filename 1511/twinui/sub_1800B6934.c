/*
 * XREFs of sub_1800B6934 @ 0x1800B6934
 * Callers:
 *     sub_1800B67C4 @ 0x1800B67C4 (sub_1800B67C4.c)
 *     sub_1801EC8E0 @ 0x1801EC8E0 (sub_1801EC8E0.c)
 *     sub_180267B5C @ 0x180267B5C (sub_180267B5C.c)
 *     sub_18042FA64 @ 0x18042FA64 (sub_18042FA64.c)
 *     sub_18042FA94 @ 0x18042FA94 (sub_18042FA94.c)
 *     sub_18042FAC4 @ 0x18042FAC4 (sub_18042FAC4.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1800B6934(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64); // rsi
  __int64 v5; // rdi

  *a1 = &off_1805F09D8;
  a1[1] = &off_1805F08F0;
  a1[2] = &off_1805F08B0;
  a1[3] = &off_1805F0860;
  result = &off_1805F0818;
  a1[4] = &off_1805F0818;
  v3 = a1[8];
  if ( v3 )
  {
    a1[8] = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( v4 == sub_180097310 )
      result = (_UNKNOWN **)sub_180097310(v3);
    else
      result = (_UNKNOWN **)v4(v3);
  }
  v5 = a1[6];
  if ( v5 )
  {
    a1[6] = 0LL;
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
