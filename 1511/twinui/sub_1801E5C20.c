/*
 * XREFs of sub_1801E5C20 @ 0x1801E5C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5530 @ 0x1801E5530 (sub_1801E5530.c)
 */

__int64 __fastcall sub_1801E5C20(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v8; // ebx
  bool v9; // zf
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rsi
  _QWORD v14[40]; // [rsp+20h] [rbp-168h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B560);
  sub_1801E5530(v14, a2);
  if ( *(_QWORD *)(a1 + 40) == a2 )
  {
    v8 = 0;
    v9 = *(_DWORD *)(a1 + 48) == a4;
    *(_DWORD *)(a1 + 48) = a4;
    if ( v9 )
    {
LABEL_20:
      sub_1800CE5C0((__int64 *)(a1 + 56), a5);
      goto LABEL_22;
    }
    if ( *(_DWORD *)(a1 + 72)
      || (v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 56LL))(
                 *(_QWORD *)(a1 + 64),
                 2LL,
                 a1 + 92),
          v8 >= 0)
      && (a1 == 80 ? (v10 = 0LL) : (v10 = a1 - 16),
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 24LL))(
                 *(_QWORD *)(a1 + 64),
                 2LL,
                 v10,
                 a1 + 72),
          v8 >= 0) )
    {
      if ( !*(_DWORD *)(a1 + 88) )
      {
        v11 = *(_QWORD *)(a1 + 80);
        if ( v11 )
        {
          if ( a1 == 80 )
            v12 = 0LL;
          else
            v12 = a1 - 16;
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(
                 *(_QWORD *)(a1 + 80),
                 2LL,
                 v12,
                 a1 + 88);
        }
      }
      if ( v8 >= 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BD8(RegHandle, &stru_180659FB0, 4);
        goto LABEL_20;
      }
    }
  }
  else
  {
    v8 = -2147467259;
  }
LABEL_22:
  sub_1800A3830((__int64)v14, v8);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659BB0);
  v14[0] = off_18065BF70;
  sub_1800A35D0((__int64)v14);
  sub_1800A3A40((__int64)v14);
  return (unsigned int)v8;
}
