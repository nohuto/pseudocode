/*
 * XREFs of sub_1800E5724 @ 0x1800E5724
 * Callers:
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1802CD548 @ 0x1802CD548 (sub_1802CD548.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

bool __fastcall sub_1800E5724(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  bool v6; // sf
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18076071C;
  if ( !dword_18076071C )
  {
    dword_18076071C = 1;
    v7 = 0;
    v6 = (int)sub_180128CF0(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)L"DisableImmersiveShortcuts",
                a4,
                (__int64)&v7) < 0;
    v4 = dword_18076071C;
    if ( !v6 )
    {
      if ( !v7 )
        v4 = 2;
      dword_18076071C = v4;
    }
  }
  return v4 == 1;
}
