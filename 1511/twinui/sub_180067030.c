/*
 * XREFs of sub_180067030 @ 0x180067030
 * Callers:
 *     sub_180067030 @ 0x180067030 (sub_180067030.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     sub_18005F290 @ 0x18005F290 (sub_18005F290.c)
 *     sub_18005FD80 @ 0x18005FD80 (sub_18005FD80.c)
 *     sub_180067030 @ 0x180067030 (sub_180067030.c)
 *     sub_1800670D0 @ 0x1800670D0 (sub_1800670D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180067030(_QWORD *a1)
{
  char (__fastcall *v2)(__int64); // rdi
  char v3; // al
  __int64 **v4; // rbx
  _UNKNOWN **(__fastcall *v5)(__int64 **); // rdi

  if ( a1[9] )
  {
    v2 = *(char (__fastcall **)(__int64))(*a1 + 408LL);
    if ( (char *)v2 == (char *)sub_1800670D0 )
    {
      v3 = sub_1800670D0(a1);
    }
    else if ( v2 == sub_18005F290 )
    {
      v3 = sub_18005F290((__int64)a1);
    }
    else
    {
      v3 = v2((__int64)a1);
    }
    if ( v3 )
    {
      v4 = (__int64 **)a1[9];
      v5 = (_UNKNOWN **(__fastcall *)(__int64 **))(*v4)[52];
      if ( (char *)v5 == (char *)sub_180067030 )
      {
        sub_180067030(v4);
      }
      else if ( v5 == sub_18005FD80 )
      {
        sub_18005FD80(v4);
      }
      else
      {
        v5(v4);
      }
    }
  }
}
