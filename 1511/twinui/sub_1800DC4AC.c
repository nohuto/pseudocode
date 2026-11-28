/*
 * XREFs of sub_1800DC4AC @ 0x1800DC4AC
 * Callers:
 *     sub_1800D9EA8 @ 0x1800D9EA8 (sub_1800D9EA8.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800DC2AC @ 0x1800DC2AC (sub_1800DC2AC.c)
 *     sub_1800DC420 @ 0x1800DC420 (sub_1800DC420.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800DC4AC(
        __int64 a1,
        IUnknown *a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800B55AC((__int64 *)(a1 + 16), a4);
  v7 = sub_1800DC2AC(a1, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 31LL;
  }
  else
  {
    v7 = sub_1800DC420(a1, a2, (__int64)a3);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    v10 = 32LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v7);
  return v8;
}
