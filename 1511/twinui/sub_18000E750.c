/*
 * XREFs of sub_18000E750 @ 0x18000E750
 * Callers:
 *     sub_1800104A0 @ 0x1800104A0 (sub_1800104A0.c)
 * Callees:
 *     sub_18000E78C @ 0x18000E78C (sub_18000E78C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000E750(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 624) )
    return 0LL;
  LOBYTE(a3) = 1;
  v3 = sub_18000E78C(a1 - 32, L"OnDimmedStateChanged", a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 942LL, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v3);
  return v4;
}
