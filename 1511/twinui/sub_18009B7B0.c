/*
 * XREFs of sub_18009B7B0 @ 0x18009B7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18009B7B0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+8h]

  v6[1] = -2LL;
  v6[0] = 0LL;
  v8 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Host");
  sub_18010C694(v6);
  v2 = sub_18009B8B0(a1 + 56, v8, v6);
  v3 = v2;
  v8 = 0LL;
  if ( v2 < 0 )
  {
    v5 = 175LL;
LABEL_7:
    sub_1800E45D0(retaddr, v5, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", (unsigned int)v2);
    goto LABEL_4;
  }
  v8 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Test");
  sub_18010C694(v6);
  v2 = sub_18009B8B0(a1 + 56, v8, v6);
  v3 = v2;
  v8 = 0LL;
  if ( v2 < 0 )
  {
    v5 = 176LL;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_4:
  sub_18010C694(v6);
  return v3;
}
