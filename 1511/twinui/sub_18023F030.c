/*
 * XREFs of sub_18023F030 @ 0x18023F030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802455C8 @ 0x1802455C8 (sub_1802455C8.c)
 */

__int64 __fastcall sub_18023F030(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v7; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 576), &v10);
  if ( *(_QWORD *)(a1 + 624)
    && CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)(a1 + 584)) <= 0
    && (unsigned __int8)sub_1802455C8(v7, a2, *(_QWORD *)(a1 + 616), 0LL) )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 624))(*(_QWORD *)(a1 + 624), &unk_180620130, a3);
  }
  sub_180141DD8(&v10);
  return v4;
}
