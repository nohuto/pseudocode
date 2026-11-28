/*
 * XREFs of sub_18012DF50 @ 0x18012DF50
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012DFEC @ 0x18012DFEC (sub_18012DFEC.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 *     sub_18012E150 @ 0x18012E150 (sub_18012E150.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012DF50(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, void *, _QWORD *); // rdi
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v13)(_QWORD, void *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  sub_18012E088(&v13);
  v5 = sub_18012DFEC(&v13, a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 125;
LABEL_9:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp", v10);
    goto LABEL_5;
  }
  v7 = **v13;
  if ( (char *)v7 == (char *)sub_18012E150 )
    v8 = sub_18012E150(v13, &unk_1806130A8, a3);
  else
    v8 = v7(v13, &unk_1806130A8, a3);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 126;
    goto LABEL_9;
  }
LABEL_5:
  sub_18012E088(&v13);
  return v6;
}
