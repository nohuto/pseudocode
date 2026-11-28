/*
 * XREFs of sub_1803898A0 @ 0x1803898A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803898A0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    v5 = sub_1800C58B0((__int64)&v8, v4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *a2 = v6;
    }
    sub_1800C57DC((__int64)&v8);
  }
  else
  {
    return (unsigned int)sub_1800C5F30((__int64 *)(a1 + 56), a2);
  }
  return (unsigned int)v5;
}
