/*
 * XREFs of sub_1804839F0 @ 0x1804839F0
 * Callers:
 *     sub_18016C460 @ 0x18016C460 (sub_18016C460.c)
 *     sub_18016C470 @ 0x18016C470 (sub_18016C470.c)
 *     sub_18016C480 @ 0x18016C480 (sub_18016C480.c)
 *     sub_18016C490 @ 0x18016C490 (sub_18016C490.c)
 *     sub_18016C4A0 @ 0x18016C4A0 (sub_18016C4A0.c)
 *     sub_18016C4B0 @ 0x18016C4B0 (sub_18016C4B0.c)
 *     sub_18016C4C0 @ 0x18016C4C0 (sub_18016C4C0.c)
 *     sub_18016C4D0 @ 0x18016C4D0 (sub_18016C4D0.c)
 *     sub_18016C4E0 @ 0x18016C4E0 (sub_18016C4E0.c)
 *     sub_18016C4F0 @ 0x18016C4F0 (sub_18016C4F0.c)
 *     sub_18016C500 @ 0x18016C500 (sub_18016C500.c)
 *     sub_18016C510 @ 0x18016C510 (sub_18016C510.c)
 *     sub_18016C520 @ 0x18016C520 (sub_18016C520.c)
 *     sub_18016C530 @ 0x18016C530 (sub_18016C530.c)
 *     sub_18016C540 @ 0x18016C540 (sub_18016C540.c)
 *     sub_18016C550 @ 0x18016C550 (sub_18016C550.c)
 *     sub_18016C560 @ 0x18016C560 (sub_18016C560.c)
 *     sub_18016C570 @ 0x18016C570 (sub_18016C570.c)
 *     sub_18016C580 @ 0x18016C580 (sub_18016C580.c)
 *     sub_18016C590 @ 0x18016C590 (sub_18016C590.c)
 *     sub_18016C5A0 @ 0x18016C5A0 (sub_18016C5A0.c)
 *     sub_18016C5B0 @ 0x18016C5B0 (sub_18016C5B0.c)
 *     sub_18016C5C0 @ 0x18016C5C0 (sub_18016C5C0.c)
 *     sub_18016C5D0 @ 0x18016C5D0 (sub_18016C5D0.c)
 *     sub_18016C5E0 @ 0x18016C5E0 (sub_18016C5E0.c)
 *     sub_18016C5F0 @ 0x18016C5F0 (sub_18016C5F0.c)
 *     sub_18016C600 @ 0x18016C600 (sub_18016C600.c)
 *     sub_18016C610 @ 0x18016C610 (sub_18016C610.c)
 *     sub_18016C620 @ 0x18016C620 (sub_18016C620.c)
 *     sub_18016C630 @ 0x18016C630 (sub_18016C630.c)
 *     sub_18016C640 @ 0x18016C640 (sub_18016C640.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047B060 @ 0x18047B060 (sub_18047B060.c)
 */

__int64 __fastcall sub_1804839F0(_DWORD **a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v5; // esi
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  _QWORD *v8; // r8

  *a3 = 0LL;
  v4 = *(_QWORD *)a2 - 0x4EB4613C6BE3CDF4LL;
  if ( *(_QWORD *)a2 == 0x4EB4613C6BE3CDF4LL )
    v4 = *(_QWORD *)(a2 + 8) + 0x4BCBE43E54FC2A4BLL;
  if ( v4 || *a1[52] == 3 )
  {
    *a3 = 0LL;
    if ( sub_180095C50((_DWORD *)a2, &iid) )
    {
      *v6 = a1;
      (*((void (__fastcall **)(_DWORD **))*a1 + 1))(a1);
      return 0;
    }
    else
    {
      v5 = sub_18047B060((__int64)a1, v7);
      if ( v5 >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v5;
}
