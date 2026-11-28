/*
 * XREFs of sub_180036EF4 @ 0x180036EF4
 * Callers:
 *     sub_180036810 @ 0x180036810 (sub_180036810.c)
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_1803F3930 @ 0x1803F3930 (sub_1803F3930.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014A4CC @ 0x18014A4CC (sub_18014A4CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180036EF4(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int128 v9; // xmm1
  __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdx
  _OWORD v18[3]; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF

  memset(v18, 0, 0x24uLL);
  v8 = v18[2];
  v9 = v18[1];
  v20 = 0LL;
  *(_OWORD *)a4 = v18[0];
  *(_OWORD *)(a4 + 16) = v9;
  *(_DWORD *)(a4 + 32) = v8;
  sub_180008184(&v20);
  v10 = *a1;
  v12 = sub_18014A4CC(a1, v11, *a2);
  v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64, int, int, __int64 *))(v13 + 144))(
          a2,
          v10,
          v12,
          a3,
          1232348160,
          1232348160,
          &v20);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 74LL;
LABEL_6:
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\multitaskingview\\lib\\util.h", (unsigned int)v14);
    goto LABEL_3;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 480LL))(v20, a4);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 75LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_180008184(&v20);
  return v15;
}
