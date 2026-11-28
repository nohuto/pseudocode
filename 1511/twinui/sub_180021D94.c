/*
 * XREFs of sub_180021D94 @ 0x180021D94
 * Callers:
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 * Callees:
 *     sub_180022228 @ 0x180022228 (sub_180022228.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F23D4 @ 0x1801F23D4 (sub_1801F23D4.c)
 */

__int64 __fastcall sub_180021D94(IUnknown *pUnk, __int64 a2, char a3)
{
  int v6; // ebp
  unsigned int v7; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3 & 8;
  if ( (a3 & 8) == 0 || (a3 & 4) != 0 )
  {
    v7 = 0;
    if ( (unsigned __int8)sub_180022228()
      && (*(int (__fastcall **)(__int64, __int64, void *, int *))(*(_QWORD *)a2 + 144LL))(a2, 1LL, &unk_180602DB0, &v10) >= 0
      && v10 )
    {
      v7 = (a3 & 4) == 0 ? 0x8000000A : 0;
      if ( !v6 )
        sub_1801F23D4(pUnk);
    }
    return v7;
  }
  else
  {
    sub_1800E45D0(retaddr, 1092LL, "shell\\twinui\\appcrusher\\appcrusher.cpp", 2147942487LL);
    return 2147942487LL;
  }
}
