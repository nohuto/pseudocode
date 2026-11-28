/*
 * XREFs of sub_180015A30 @ 0x180015A30
 * Callers:
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180015A30(__int64 a1, __int64 a2, int (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  bool v4; // bl
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  sub_1800CE624(&v8);
  if ( (**a3)(a3, &unk_1805F0D10, &v8) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 24LL))(v8, &hWnd);
    if ( v6 >= 0 )
    {
      v4 = IsWindowVisible(hWnd);
      goto LABEL_3;
    }
    sub_180145174(retaddr, 2169LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v6);
  }
  v4 = 1;
LABEL_3:
  sub_1800CE624(&v8);
  return v4;
}
