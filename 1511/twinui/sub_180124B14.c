/*
 * XREFs of sub_180124B14 @ 0x180124B14
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180124BCC @ 0x180124BCC (sub_180124BCC.c)
 *     sub_180124BF0 @ 0x180124BF0 (sub_180124BF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180124B14(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  int v4; // esi
  _DWORD *v5; // rcx
  __int64 v6; // rbx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  sub_180124BCC(&v12);
  v3 = sub_180124BF0(&v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = v3;
    v9 = 93;
LABEL_11:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp", v8);
    goto LABEL_6;
  }
  *a2 = 0LL;
  if ( sub_180095C50(dword_180610B78, &iid) )
  {
    v10 = v12;
    *a2 = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v4 = 0;
  }
  else if ( sub_180095C50(v5, v5) )
  {
    v6 = v12;
    v4 = 0;
    *a2 = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    v4 = -2147467262;
  }
  if ( v4 < 0 )
  {
    v8 = v4;
    v9 = 94;
    goto LABEL_11;
  }
LABEL_6:
  sub_180124BCC(&v12);
  return (unsigned int)v4;
}
