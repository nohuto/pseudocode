/*
 * XREFs of sub_18000951C @ 0x18000951C
 * Callers:
 *     sub_1800539C0 @ 0x1800539C0 (sub_1800539C0.c)
 *     sub_1803C3910 @ 0x1803C3910 (sub_1803C3910.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

_BOOL8 __fastcall sub_18000951C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v5 = 1;
  sub_180128CF0(
    -2147483646,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
    (unsigned int)L"AllowAutoAppRestartOnCrash",
    a4,
    (__int64)&v5);
  return v5 != 0;
}
