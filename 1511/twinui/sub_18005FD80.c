/*
 * XREFs of sub_18005FD80 @ 0x18005FD80
 * Callers:
 *     sub_180067030 @ 0x180067030 (sub_180067030.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     sub_18005F3E0 @ 0x18005F3E0 (sub_18005F3E0.c)
 *     sub_1800670D0 @ 0x1800670D0 (sub_1800670D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_18005FD80(__int64 **a1)
{
  __int64 (__fastcall *v2)(__int64 **); // rdi
  _UNKNOWN **result; // rax

  v2 = (__int64 (__fastcall *)(__int64 **))(*a1)[51];
  if ( (char *)v2 == (char *)sub_1800670D0 )
    result = (_UNKNOWN **)sub_1800670D0(a1);
  else
    result = (_UNKNOWN **)v2(a1);
  if ( (_BYTE)result )
    return sub_18005F3E0(a1[35]);
  return result;
}
