/*
 * XREFs of sub_1800A51D4 @ 0x1800A51D4
 * Callers:
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 * Callees:
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AFF1C @ 0x1800AFF1C (sub_1800AFF1C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800A51D4(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rax
  __int64 v11; // rdx
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+8h]

  v13[1] = -2LL;
  v12 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet");
  v2 = v15;
  sub_1800CA7D0(&v12);
  v3 = sub_1800AFF1C(v2, &v12);
  v4 = v3;
  v15 = 0LL;
  if ( v3 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2431LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v3);
    goto LABEL_6;
  }
  v13[0] = v12;
  sub_18010C5EC(v13);
  v5 = sub_1800AD470(&hstringHeader);
  LOBYTE(v6) = *(_BYTE *)(a1 + 747);
  v8 = sub_1800A9870(v13, *(_QWORD *)(v5 + 24), v7, v6);
  v4 = v8;
  v15 = 0LL;
  if ( v8 < 0 )
  {
    v11 = 2435LL;
    goto LABEL_8;
  }
  v9 = sub_1800AD470(&hstringHeader);
  v8 = sub_1800A4130(
         *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 424),
         *(_DWORD *)(a1 + 544),
         *(HSTRING *)(a1 + 400),
         *(HSTRING *)(a1 + 408),
         *(HSTRING *)(v9 + 24),
         v12);
  v4 = v8;
  v15 = 0LL;
  if ( v8 < 0 )
  {
    v11 = 2439LL;
LABEL_8:
    sub_1800E45D0(
      retaddr,
      v11,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v8);
    goto LABEL_5;
  }
  v4 = 0;
LABEL_5:
  sub_18010C694(v13);
LABEL_6:
  sub_1800CA7D0(&v12);
  return v4;
}
