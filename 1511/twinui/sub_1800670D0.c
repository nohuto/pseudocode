/*
 * XREFs of sub_1800670D0 @ 0x1800670D0
 * Callers:
 *     sub_18002CCC0 @ 0x18002CCC0 (sub_18002CCC0.c)
 *     sub_18005F290 @ 0x18005F290 (sub_18005F290.c)
 *     sub_18005FD80 @ 0x18005FD80 (sub_18005FD80.c)
 *     sub_180067030 @ 0x180067030 (sub_180067030.c)
 *     sub_1800670D0 @ 0x1800670D0 (sub_1800670D0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     sub_18005F290 @ 0x18005F290 (sub_18005F290.c)
 *     sub_1800670D0 @ 0x1800670D0 (sub_1800670D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1800670D0(_QWORD *a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rbp
  __int64 v4; // rdi
  char (__fastcall *v5)(__int64); // rsi
  char v6; // al

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 608LL))(a1) )
    return 0;
  v2 = (__int64 *)a1[1];
  v3 = &v2[a1[2]];
  while ( v2 != v3 )
  {
    v4 = *v2;
    v5 = *(char (__fastcall **)(__int64))(*(_QWORD *)*v2 + 408LL);
    if ( (char *)v5 == (char *)sub_1800670D0 )
    {
      v6 = sub_1800670D0(v4);
    }
    else if ( v5 == sub_18005F290 )
    {
      v6 = sub_18005F290(v4);
    }
    else
    {
      v6 = v5(*v2);
    }
    if ( !v6 )
      return 0;
    ++v2;
  }
  return 1;
}
