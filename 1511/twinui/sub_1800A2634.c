/*
 * XREFs of sub_1800A2634 @ 0x1800A2634
 * Callers:
 *     sub_1800A8DD4 @ 0x1800A8DD4 (sub_1800A8DD4.c)
 *     sub_1800ACD2C @ 0x1800ACD2C (sub_1800ACD2C.c)
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 *     sub_18010B174 @ 0x18010B174 (sub_18010B174.c)
 *     sub_18010B760 @ 0x18010B760 (sub_18010B760.c)
 *     sub_18010BA34 @ 0x18010BA34 (sub_18010BA34.c)
 *     sub_18010C2F0 @ 0x18010C2F0 (sub_18010C2F0.c)
 *     sub_18029E860 @ 0x18029E860 (sub_18029E860.c)
 *     sub_1802A72A0 @ 0x1802A72A0 (sub_1802A72A0.c)
 * Callees:
 *     sub_1800A1CE8 @ 0x1800A1CE8 (sub_1800A1CE8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 */

__int64 __fastcall sub_1800A2634(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = dword_18075FFB0;
  if ( !dword_18075FFB0 )
  {
    v14 = 0;
    sub_180128CF0(
      -2147483646,
      (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      (unsigned int)L"PrereleaseExperience",
      a4,
      (__int64)&v14);
    if ( v14 )
    {
      dword_18075FFB0 = 1;
      goto LABEL_7;
    }
    v4 = 2;
    dword_18075FFB0 = 2;
  }
  if ( v4 != 1 )
    return 0LL;
LABEL_7:
  if ( *(_QWORD *)(a1 + 192) )
  {
    v7 = -2147023654;
    v8 = 313LL;
    v9 = 2147943642LL;
LABEL_9:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v9);
    return v7;
  }
  v10 = sub_18013525C((HSTRING *)(a1 + 184));
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = sub_1800A1CE8(a1, *(_QWORD *)(a1 + 184), a1 + 192);
    v7 = v12;
    if ( v12 >= 0 )
      return 0LL;
    v9 = (unsigned int)v12;
    v8 = 315LL;
    goto LABEL_9;
  }
  sub_1800E45D0(retaddr, 314LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v10);
  return v11;
}
