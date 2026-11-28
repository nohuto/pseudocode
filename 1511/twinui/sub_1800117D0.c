/*
 * XREFs of sub_1800117D0 @ 0x1800117D0
 * Callers:
 *     sub_18004975C @ 0x18004975C (sub_18004975C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DC2AC @ 0x1800DC2AC (sub_1800DC2AC.c)
 *     sub_1800DC420 @ 0x1800DC420 (sub_1800DC420.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800117D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_180008184((__int64 *)(a1 + 16));
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 56LL))(a3, a1 + 16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 22LL;
  }
  else
  {
    v6 = sub_1800DC2AC(a1, a3);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 23LL;
    }
    else
    {
      v6 = sub_1800DC420(a1, a2, a3);
      v7 = v6;
      if ( v6 >= 0 )
        return 0LL;
      v9 = 24LL;
    }
  }
  sub_1800E45D0(retaddr, v9, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v6);
  return v7;
}
