/*
 * XREFs of sub_180303FA0 @ 0x180303FA0
 * Callers:
 *     sub_1803045EC @ 0x1803045EC (sub_1803045EC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 */

__int64 __fastcall sub_180303FA0(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+10h] BYREF

  v11 = **(_QWORD **)(a1 + 72);
  v2 = v11;
  sub_180007414(&v11);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  sub_1800C57DC((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 40LL))(v2, 2147684353LL, &v7);
  if ( v3 < 0 )
    goto LABEL_13;
  memset(v10, 0, sizeof(v10));
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 > 0 )
  {
    if ( v4 <= 2 )
    {
      v5 = sub_1801EF84C((__int64)v10, (HMODULE)&_ImageBase, 4057LL, v7);
      goto LABEL_9;
    }
    if ( v4 <= 4 )
    {
      v5 = sub_1801EF84C((__int64)v10, (HMODULE)&_ImageBase, 4058LL, v7);
      goto LABEL_9;
    }
    if ( v4 == 5 )
    {
      v5 = sub_1801EF84C((__int64)v10, (HMODULE)&_ImageBase, 4059LL, v7);
LABEL_9:
      v3 = v5;
    }
  }
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 256LL))(
           *(_QWORD *)(a1 + 56),
           v10[0],
           0LL);
  sub_1800C57DC((__int64)v10);
LABEL_13:
  sub_1800C57DC((__int64)&v7);
  sub_180008184(&v11);
  return (unsigned int)v3;
}
