/*
 * XREFs of sub_18027DFB0 @ 0x18027DFB0
 * Callers:
 *     sub_18027E2B8 @ 0x18027E2B8 (sub_18027E2B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_18027DFB0(__int64 a1)
{
  __int64 v2; // rbp
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 i; // rbx

  *(_QWORD *)a1 = off_1806072D0;
  v2 = a1 + 272;
  v3 = (__int64 *)(a1 + 272);
  *(_QWORD *)(a1 + 16) = off_1806049C8;
  v4 = 9LL;
  *(_QWORD *)(a1 + 24) = off_180608240;
  *(_QWORD *)(a1 + 64) = off_180607320;
  *(_QWORD *)(a1 + 72) = off_1806081E0;
  *(_QWORD *)(a1 + 80) = off_180608280;
  *(_QWORD *)(a1 + 88) = off_180608200;
  *(_QWORD *)(a1 + 96) = off_180608260;
  *(_QWORD *)(a1 + 104) = off_1806032C0;
  *(_QWORD *)(a1 + 112) = off_1806072F8;
  *(_QWORD *)(a1 + 120) = off_180603B08;
  *(_QWORD *)(a1 + 128) = off_180608220;
  do
  {
    sub_180008184(v3++);
    --v4;
  }
  while ( v4 );
  sub_180136840((__int64 *)(a1 + 544));
  v5 = *(_QWORD *)(a1 + 536);
  if ( v5 )
    sub_18027F8C8(v5);
  sub_1800CA7D0((__int64 *)(a1 + 504));
  v6 = *(_QWORD *)(a1 + 496);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 496) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_1800CE624((__int64 *)(a1 + 488));
  sub_1800CA7D0((__int64 *)(a1 + 480));
  sub_1800CE624((__int64 *)(a1 + 472));
  sub_1800CA7D0((__int64 *)(a1 + 464));
  sub_180008184((__int64 *)(a1 + 456));
  if ( *(_QWORD *)(a1 + 424) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 432); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 424) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 424));
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  sub_1800CE624((__int64 *)(a1 + 416));
  sub_180008184((__int64 *)(a1 + 408));
  sub_180008184((__int64 *)(a1 + 400));
  sub_1801231A8(a1 + 344, 8LL, 7, sub_1800B27B0);
  sub_1801231A8(v2, 8LL, 9, (__int64 (__fastcall *)(__int64))sub_180043A60);
  sub_1800CE624((__int64 *)(a1 + 264));
  sub_1801E312C(a1 + 232);
  *(_DWORD *)(a1 + 140) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
