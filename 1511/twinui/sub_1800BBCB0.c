/*
 * XREFs of sub_1800BBCB0 @ 0x1800BBCB0
 * Callers:
 *     sub_1800BA4D0 @ 0x1800BA4D0 (sub_1800BA4D0.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 *     sub_1800FA984 @ 0x1800FA984 (sub_1800FA984.c)
 *     sub_1800FAE08 @ 0x1800FAE08 (sub_1800FAE08.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EB408 @ 0x1803EB408 (sub_1803EB408.c)
 */

__int64 __fastcall sub_1800BBCB0(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rax
  unsigned int i; // ebp
  __int64 v6; // rdi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 240) == 0;
  *(_QWORD *)a1 = off_180600ED0;
  *(_QWORD *)(a1 + 136) = off_180600F70;
  *(_QWORD *)(a1 + 144) = off_180600F98;
  *(_QWORD *)(a1 + 152) = off_180600F28;
  *(_QWORD *)(a1 + 160) = off_180600E68;
  if ( !v1
    && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 176) + 24LL))(*(_QWORD *)(a1 + 176), &v7) >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v8 = 0LL;
      v6 = *(_QWORD *)(a1 + 176);
      sub_180140CD0(&v8);
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             i,
             &dword_1805F0CE0,
             &v8) >= 0 )
        sub_1803EB408(a1, v8);
      sub_180140CD0(&v8);
    }
  }
  v3 = *(_QWORD *)(a1 + 296);
  if ( v3 )
    *(_QWORD *)(v3 + 16) = 0LL;
  sub_180007844((__int64 *)(a1 + 296));
  sub_1800F97F4(a1 + 280);
  sub_1800CE624(a1 + 288);
  sub_1800FA984(a1 + 264);
  sub_1800CE624(a1 + 272);
  sub_1800FAE08(a1 + 248);
  sub_1800CE624(a1 + 256);
  sub_1800C57DC(a1 + 216);
  sub_1800FC0EC(a1 + 200);
  sub_180008184((__int64 *)(a1 + 192));
  sub_1800CA7D0(a1 + 184);
  sub_1800F9590(a1 + 176);
  *(_DWORD *)(a1 + 172) = -1073741823;
  return sub_18009EE84(a1);
}
