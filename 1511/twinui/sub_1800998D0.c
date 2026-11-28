/*
 * XREFs of sub_1800998D0 @ 0x1800998D0
 * Callers:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180086A50 @ 0x180086A50 (sub_180086A50.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18007D040 @ 0x18007D040 (sub_18007D040.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800998D0(_QWORD *a1, char a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v5)(__int64); // rsi

  v2 = a1[4];
  *a1 = off_180600BF0;
  if ( v2 )
  {
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL);
    if ( v5 == sub_18007D040 )
      sub_18007D040(v2);
    else
      v5(v2);
  }
  sub_180008184(a1 + 4);
  sub_1800CA7D0(a1 + 3);
  sub_18013F450(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
