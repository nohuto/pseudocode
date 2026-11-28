/*
 * XREFs of sub_18012528C @ 0x18012528C
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E8B4 @ 0x18011E8B4 (sub_18011E8B4.c)
 *     sub_180125724 @ 0x180125724 (sub_180125724.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012528C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  int v6; // esi
  _DWORD *v7; // rcx
  __int64 v8; // rbx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  *a4 = 0LL;
  v16 = 0LL;
  sub_18011E8B4(&v16);
  v5 = sub_180125724(&v16, &v14, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 93;
LABEL_11:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp", v10);
    goto LABEL_6;
  }
  *a4 = 0LL;
  if ( sub_180095C50(dword_180610CD8, &iid) )
  {
    v12 = v16;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v6 = 0;
  }
  else if ( sub_180095C50(v7, v7) )
  {
    v8 = v16;
    v6 = 0;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 94;
    goto LABEL_11;
  }
LABEL_6:
  sub_18011E8B4(&v16);
  return (unsigned int)v6;
}
