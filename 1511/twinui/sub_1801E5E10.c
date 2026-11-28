/*
 * XREFs of sub_1801E5E10 @ 0x1801E5E10
 * Callers:
 *     sub_1801E61B0 @ 0x1801E61B0 (sub_1801E61B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E55F0 @ 0x1801E55F0 (sub_1801E55F0.c)
 *     sub_1801E7350 @ 0x1801E7350 (sub_1801E7350.c)
 *     sub_180274858 @ 0x180274858 (sub_180274858.c)
 */

__int64 __fastcall sub_1801E5E10(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v8; // ebx
  int v9; // r9d
  unsigned int v10; // edx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h]
  int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+44h] [rbp-BCh]
  _QWORD v19[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659BC0);
  sub_1801E55F0(v19, a2);
  if ( a4 && a3 )
  {
    *a4 = 0;
    *a3 = 0;
    v8 = sub_1801E7350(a1 - 80);
    if ( v8 < 0 )
      goto LABEL_16;
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 64), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
    if ( v8 < 0 )
      goto LABEL_14;
    v8 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v14);
    if ( v8 < 0 )
      goto LABEL_14;
    if ( v14 != a2 )
      goto LABEL_13;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 64) + 56LL))(
           *(_QWORD *)(a1 + 64),
           2LL,
           &v15);
    if ( v8 < 0 )
      goto LABEL_14;
    v8 = sub_180274858((IUnknown *)ppvOut);
    if ( v8 < 0 )
      goto LABEL_14;
    v9 = v17 - v15;
    v10 = v13 * (v17 - v15 < (unsigned int)(v18 - v16) ? 1024 : 768) / 100;
    if ( v18 - v16 > v10 )
    {
      *a4 = v18 - v16 - v10;
      *a3 = v9;
    }
    else
    {
LABEL_13:
      v8 = -2144927184;
    }
LABEL_14:
    sub_180008184((__int64 *)&ppvOut);
    goto LABEL_16;
  }
  v8 = -2147024809;
LABEL_16:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B950);
  sub_1800A3830((__int64)v19, v8);
  v19[0] = off_18065BFA0;
  sub_1800A35D0((__int64)v19);
  sub_1800A3A40((__int64)v19);
  return (unsigned int)v8;
}
