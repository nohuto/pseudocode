/*
 * XREFs of sub_1801E7070 @ 0x1801E7070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E5770 @ 0x1801E5770 (sub_1801E5770.c)
 *     sub_1801E72B4 @ 0x1801E72B4 (sub_1801E72B4.c)
 *     sub_1801E75E0 @ 0x1801E75E0 (sub_1801E75E0.c)
 */

__int64 __fastcall sub_1801E7070(__int64 a1, HWND a2)
{
  int v4; // ebx
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658DF0);
  sub_1801E5770(v6, (char)a2);
  v4 = sub_1801E75E0(a2);
  if ( v4 >= 0 )
  {
    if ( *(HWND *)(a1 + 40) == a2 )
    {
      v4 = 0;
      sub_1801E72B4(a1 - 80);
      sub_180008184((__int64 *)(a1 + 56));
    }
    else
    {
      v4 = -2147023496;
    }
  }
  sub_1800A3830((__int64)v6, v4);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A3B0);
  v6[0] = off_18065BF58;
  sub_1800A35D0((__int64)v6);
  sub_1800A3A40((__int64)v6);
  return (unsigned int)v4;
}
