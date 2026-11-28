/*
 * XREFs of sub_18006B1C0 @ 0x18006B1C0
 * Callers:
 *     sub_18002BEB0 @ 0x18002BEB0 (sub_18002BEB0.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1803EB5A0 @ 0x1803EB5A0 (sub_1803EB5A0.c)
 *     sub_1803F5AF0 @ 0x1803F5AF0 (sub_1803F5AF0.c)
 * Callees:
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180126FE0 @ 0x180126FE0 (sub_180126FE0.c)
 *     sub_18012E818 @ 0x18012E818 (sub_18012E818.c)
 *     sub_18012E840 @ 0x18012E840 (sub_18012E840.c)
 *     sub_18012E8D8 @ 0x18012E8D8 (sub_18012E8D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18006B1C0(__int64 a1)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64); // rdi
  void (__fastcall *v5)(_QWORD); // rsi
  __int128 v6; // [rsp+28h] [rbp-49h] BYREF
  __int64 v7; // [rsp+38h] [rbp-39h]
  int v8; // [rsp+40h] [rbp-31h]
  __int128 v9; // [rsp+48h] [rbp-29h]
  __int128 v10; // [rsp+58h] [rbp-19h]
  int v11; // [rsp+68h] [rbp-9h]
  _DWORD v12[10]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v13[8]; // [rsp+A0h] [rbp+2Fh] BYREF
  __int128 v14; // [rsp+A8h] [rbp+37h]
  int v15; // [rsp+B8h] [rbp+47h]

  sub_18012E840(v12, a1 + 88);
  if ( *(_DWORD *)(a1 + 92) )
  {
    v12[0] = 0;
    sub_1800905C0(v13);
    v15 = 0;
    v14 = 0LL;
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
    v11 = 0;
    v6 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_18012E8D8(v12, &v6);
    sub_18012E818(&v6);
  }
  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 )
  {
    v5 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 216LL);
    if ( (char *)v5 == (char *)sub_18006B1C0 )
      sub_18006B1C0(*(_QWORD *)(a1 + 128));
    else
      v5(*(_QWORD *)(a1 + 128));
  }
  sub_18012E8D8(a1 + 88, v12);
  v3 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 568LL);
  if ( (char *)v3 == (char *)sub_180126FE0 )
    sub_180126FE0(a1);
  else
    v3(a1);
  return sub_18012E818(v12);
}
