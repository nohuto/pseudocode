/*
 * XREFs of sub_18021AB00 @ 0x18021AB00
 * Callers:
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 *     sub_1802214D4 @ 0x1802214D4 (sub_1802214D4.c)
 *     sub_180221A28 @ 0x180221A28 (sub_180221A28.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180219BA0 @ 0x180219BA0 (sub_180219BA0.c)
 *     sub_18021CD74 @ 0x18021CD74 (sub_18021CD74.c)
 */

__int64 __fastcall sub_18021AB00(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && (v3 = sub_18021CD74(), (v4 = v3) != 0) )
  {
    v7 = 0LL;
    sub_180219BA0(v3, &v7);
    v5 = v7;
    if ( v7 )
    {
      sub_180008134((__int64 *)(a1 + 240), v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
  }
  else
  {
    sub_180008184((__int64 *)(a1 + 240));
  }
  return 0LL;
}
