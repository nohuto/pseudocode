/*
 * XREFs of sub_1803AD320 @ 0x1803AD320
 * Callers:
 *     sub_1803ACC10 @ 0x1803ACC10 (sub_1803ACC10.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_1805A46E8 @ 0x1805A46E8 (sub_1805A46E8.c)
 */

__int64 __fastcall sub_1803AD320(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  int v4; // ebx
  _WORD *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = sub_18030A2A8(v2);
  sub_1800C57DC((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v3 + 112LL))(v3, &v6);
  if ( v4 >= 0 && v6 && *v6 )
    v4 = sub_1805A46E8(v6);
  sub_1800C57DC((__int64)&v6);
  return (unsigned int)v4;
}
