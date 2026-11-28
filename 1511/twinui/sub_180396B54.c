/*
 * XREFs of sub_180396B54 @ 0x180396B54
 * Callers:
 *     sub_180396DA0 @ 0x180396DA0 (sub_180396DA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_180397CF0 @ 0x180397CF0 (sub_180397CF0.c)
 */

void __fastcall sub_180396B54(__int64 a1)
{
  _QWORD **v2; // rcx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx

  *(_QWORD *)a1 = &off_18067D8C0;
  *(_QWORD *)(a1 + 376) = off_18067DA40;
  v2 = *(_QWORD ***)(a1 + 440);
  *(_QWORD *)(a1 + 440) = 0LL;
  if ( v2 )
    sub_180203D94(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 432));
  sub_18005A290((__int64 *)(a1 + 424));
  sub_180008184((__int64 *)(a1 + 416));
  v3 = *(volatile signed __int32 **)(a1 + 408);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 408) = 0LL;
    sub_1802CA210(v3);
  }
  v4 = *(_QWORD *)(a1 + 400);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 400) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(_QWORD *)(a1 + 392);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 392) = 0LL;
    sub_180397CF0(v5);
  }
  v6 = *(volatile signed __int32 **)(a1 + 384);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 384) = 0LL;
    sub_1801F4F00(v6);
  }
  sub_180396AE4((__int64 *)a1);
}
