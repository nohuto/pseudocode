/*
 * XREFs of sub_1802A6F40 @ 0x1802A6F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18028FD10 @ 0x18028FD10 (sub_18028FD10.c)
 *     sub_18028FD24 @ 0x18028FD24 (sub_18028FD24.c)
 *     sub_1802A6EF0 @ 0x1802A6EF0 (sub_1802A6EF0.c)
 */

__int64 __fastcall sub_1802A6F40(__int64 a1, __int64 a2, float *a3)
{
  char v3; // si
  _DWORD *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v11; // edx
  __int64 v12; // r9
  int v13; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  if ( (*(_BYTE *)(a1 + 256) & 0x10) != 0 && sub_18028FD10(a1 + 264) )
  {
    v3 = 1;
    sub_1800101AC(v7);
  }
  v8 = sub_1802A6EF0(a1, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 256);
    if ( (v11 & 0x10) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 88);
      if ( v12 )
      {
        if ( v3 )
        {
          v13 = sub_18028FD24((_DWORD *)(a1 + 264), v11, a1 + 8, v12);
          if ( v13 < 0 )
            sub_180145174(
              (int)retaddr,
              724,
              (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
              v13);
        }
      }
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 721, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v8);
    return v9;
  }
}
