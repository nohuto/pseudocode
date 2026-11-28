/*
 * XREFs of sub_18039B2B0 @ 0x18039B2B0
 * Callers:
 *     sub_18039AA70 @ 0x18039AA70 (sub_18039AA70.c)
 *     sub_18039C9F0 @ 0x18039C9F0 (sub_18039C9F0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A4560 @ 0x1805A4560 (sub_1805A4560.c)
 */

__int64 __fastcall sub_18039B2B0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-18h]

  *a2 = 0LL;
  v4 = -2147467259;
  if ( *(_BYTE *)(a1 + 231) )
  {
    v5 = *(_QWORD *)(a1 - 88);
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    sub_1800C57DC((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v5 + 136LL))(v5, &rpkey, &v7);
    if ( v4 >= 0 )
      v4 = sub_1805A4560(
             0,
             v7,
             *(_DWORD *)(a1 + 292),
             *(_QWORD *)(a1 + 296),
             *(_DWORD *)(a1 + 320),
             *(_QWORD *)(a1 + 328),
             *(_QWORD *)(a1 + 352),
             *(_BYTE *)(a1 + 229),
             (__int64)a2);
    sub_1800C57DC((__int64)&v7);
  }
  return (unsigned int)v4;
}
