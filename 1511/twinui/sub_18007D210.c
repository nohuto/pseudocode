/*
 * XREFs of sub_18007D210 @ 0x18007D210
 * Callers:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_18007CA24 @ 0x18007CA24 (sub_18007CA24.c)
 *     sub_180088870 @ 0x180088870 (sub_180088870.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180135880 @ 0x180135880 (sub_180135880.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18007D210(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rsi
  int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, void *, _QWORD *); // rsi
  int v9; // eax
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  *a4 = 0LL;
  v4 = a1 - 64;
  v7 = sub_18007CA24(a1 - 64);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v14 = v4;
    sub_18012DECC(&v11);
    v7 = sub_180135880(&v11, &v12, &v13, &v14);
    if ( v7 >= 0 )
    {
      v8 = **v11;
      if ( (char *)v8 == (char *)sub_180088870 )
        v9 = sub_180088870(v11, &unk_180616740, a4);
      else
        v9 = v8(v11, &unk_180616740, a4);
      v7 = v9;
      if ( v9 >= 0 )
        ++*(_DWORD *)(a1 + 112);
    }
    sub_18012DECC(&v11);
  }
  return (unsigned int)v7;
}
