/*
 * XREFs of sub_18052F8CC @ 0x18052F8CC
 * Callers:
 *     sub_18052FBF0 @ 0x18052FBF0 (sub_18052FBF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052F8CC(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rsi

  v1 = *(_BYTE *)(a1 + 264) == 0;
  *(_QWORD *)a1 = &off_18069E970;
  *(_QWORD *)(a1 + 16) = off_18069E888;
  *(_QWORD *)(a1 + 24) = off_18069E9E8;
  *(_QWORD *)(a1 + 32) = off_18069E9C0;
  *(_QWORD *)(a1 + 40) = off_18069E9A0;
  if ( !v1 && (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659D50);
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 88));
    sub_180008184((__int64 *)(a1 + 88));
  }
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_1800CA7D0((__int64 *)(a1 + 72));
  sub_18012DECC((volatile signed __int32 **)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
