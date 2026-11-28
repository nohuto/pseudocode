/*
 * XREFs of sub_18015993C @ 0x18015993C
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081090 @ 0x180081090 (sub_180081090.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_1803F7D60 @ 0x1803F7D60 (sub_1803F7D60.c)
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 */

__int64 __fastcall sub_18015993C(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ecx

  *(_QWORD *)a2 = *(unsigned int *)(a1 + 384);
  *(_DWORD *)(a2 + 8) = 1065353216;
  LOBYTE(v3) = sub_1800354D4(a1);
  if ( v3 )
  {
    v4 = 179;
LABEL_5:
    *(_DWORD *)(a2 + 4) = sub_180140BA4(v4);
    return a2;
  }
  if ( (unsigned int)sub_18005E6E0() )
  {
    v4 = 181;
    goto LABEL_5;
  }
  return a2;
}
