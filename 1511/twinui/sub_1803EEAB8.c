/*
 * XREFs of sub_1803EEAB8 @ 0x1803EEAB8
 * Callers:
 *     sub_1803EEA10 @ 0x1803EEA10 (sub_1803EEA10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EEAB8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), bool *a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rsi
  _QWORD *v11; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v15 = 0LL;
  *a3 = 0;
  sub_180008184(&v15);
  v6 = (**a2)(a2, &unk_1805FE4A8, &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 88);
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 24LL))(v10, *v11, &v14);
    sub_180008184(&v16);
    if ( v7 >= 0 )
    {
      v7 = 0;
      *a3 = v14 != 0;
      goto LABEL_7;
    }
    v8 = v7;
    v9 = 83;
  }
  else
  {
    v8 = v6;
    v9 = 80;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp", v8);
LABEL_7:
  sub_180008184(&v15);
  return (unsigned int)v7;
}
