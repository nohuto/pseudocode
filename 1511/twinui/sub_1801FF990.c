/*
 * XREFs of sub_1801FF990 @ 0x1801FF990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801F84D0 @ 0x1801F84D0 (sub_1801F84D0.c)
 *     sub_1801F8780 @ 0x1801F8780 (sub_1801F8780.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_1801FF990(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v10; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h]
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  __int64 v13; // [rsp+50h] [rbp-19h]
  __int64 v14; // [rsp+58h] [rbp-11h]
  char v15; // [rsp+60h] [rbp-9h]
  _QWORD v16[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v17[3]; // [rsp+78h] [rbp+Fh] BYREF
  char v18; // [rsp+90h] [rbp+27h]
  __int64 v19; // [rsp+98h] [rbp+2Fh]
  __int64 v22; // [rsp+E8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  sub_1800C57DC((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v5 = sub_18020069C(&v22, &v12);
  if ( v5 >= 0 )
  {
    v16[0] = a2;
    v16[1] = a3;
    v17[1] = v13;
    v17[2] = v14;
    v17[0] = v12;
    v19 = v22;
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v18 = 0;
    v15 = 1;
    LODWORD(v10) = 1;
    *(_QWORD *)((char *)&v10 + 4) = 4LL;
    v6 = sub_1801F8780((__int64)v16);
    v5 = sub_1801F84D0(a4, (__int64)&v10, v7, v8, (void (__fastcall ***)(_QWORD, __int64))v6);
    sub_1800C57DC((__int64)v17);
  }
  v10 = 0uLL;
  v11 = 0LL;
  sub_1800C57DC((__int64)&v10);
  *((_QWORD *)&v10 + 1) = -1LL;
  v11 = -1LL;
  if ( (int)sub_18057F0C4(&v10) >= 0 )
    WinSqmSetString(0LL, 11613LL, v10);
  WinSqmIncrementDWORD(0LL, 11614LL, 1LL);
  sub_1800C57DC((__int64)&v10);
  sub_1800C57DC((__int64)&v12);
  return (unsigned int)v5;
}
