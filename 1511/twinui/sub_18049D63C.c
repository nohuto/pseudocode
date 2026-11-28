/*
 * XREFs of sub_18049D63C @ 0x18049D63C
 * Callers:
 *     sub_18049D724 @ 0x18049D724 (sub_18049D724.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18049D63C(__int64 a1)
{
  void *v1; // rdx

  v1 = *(void **)(a1 + 120);
  *(_QWORD *)a1 = off_180611DA0;
  *(_QWORD *)(a1 + 8) = off_180611D80;
  *(_QWORD *)(a1 + 16) = off_180611D58;
  *(_QWORD *)(a1 + 24) = off_180611D30;
  *(_QWORD *)(a1 + 40) = off_180611CC8;
  *(_QWORD *)(a1 + 48) = off_180611CA8;
  if ( v1 )
  {
    DeleteTimerQueueTimer(0LL, v1, 0LL);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  sub_1800CE624((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 40));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
}
