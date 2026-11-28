/*
 * XREFs of sub_1803ECC60 @ 0x1803ECC60
 * Callers:
 *     sub_1803ECF80 @ 0x1803ECF80 (sub_1803ECF80.c)
 *     sub_1803ED5F0 @ 0x1803ED5F0 (sub_1803ED5F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1803ECC60(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  __int64 v6; // rsi
  _QWORD *v7; // rax
  int v8; // eax
  char v9; // bl
  bool v10; // bl
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  if ( sub_1801319A4() )
    return 0;
  v14 = 0LL;
  sub_180008184(&v14);
  v4 = (**a2)(a2, &unk_1805FE4A8, &v14);
  if ( v4 < 0 )
  {
    sub_180145174((int)retaddr, 160, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v4);
LABEL_4:
    sub_180008184(&v14);
    return 0;
  }
  v6 = *(_QWORD *)(a1 + 96);
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, v11);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 40LL))(v6, *v7, &v13);
  if ( v8 >= 0 )
  {
    v9 = 1;
  }
  else
  {
    sub_180145174((int)retaddr, 164, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v8);
    v9 = 0;
  }
  sub_180008184(v11);
  if ( !v9 )
    goto LABEL_4;
  v10 = v13 != 0;
  sub_180008184(&v14);
  return v10;
}
