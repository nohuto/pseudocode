/*
 * XREFs of sub_180007FC8 @ 0x180007FC8
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 * Callees:
 *     sub_180008070 @ 0x180008070 (sub_180008070.c)
 *     sub_1800081C4 @ 0x1800081C4 (sub_1800081C4.c)
 *     sub_180008290 @ 0x180008290 (sub_180008290.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180007FC8(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, void *, _QWORD *); // rdi
  int v9; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  int v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, _QWORD *); // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v5 = a5;
  v17 = 0LL;
  *a5 = 0LL;
  sub_1800081C4(&v17);
  v6 = sub_180008070(&v17, &v14, &v15, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 175LL;
LABEL_9:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp", v11);
    goto LABEL_5;
  }
  v8 = **v17;
  if ( (char *)v8 == (char *)sub_180008290 )
    v9 = sub_180008290(v17, &unk_1805ED6B0, v5);
  else
    v9 = v8(v17, &unk_1805ED6B0, v5);
  v7 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 176LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800081C4(&v17);
  return v7;
}
