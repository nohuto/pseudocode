/*
 * XREFs of sub_1800ADA9C @ 0x1800ADA9C
 * Callers:
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 * Callees:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010BFE0 @ 0x18010BFE0 (sub_18010BFE0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ADA9C(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, HSTRING, PSRWLOCK *); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(PSRWLOCK, __int128 *, __int64); // rsi
  int v9; // eax
  __int64 v11; // rdx
  PSRWLOCK v12; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v14; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0LL;
  sub_18010C694(&v12);
  v14 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.JumpView", 0x2Au, 0x29u);
  v4 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)a2 + 48LL);
  if ( v4 == sub_18009B8B0 )
    v5 = sub_18009B8B0(a2, v14, &v12);
  else
    v5 = v4(a2, v14, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 509LL;
LABEL_13:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v6);
    goto LABEL_8;
  }
  v7 = a1 + 96;
  sub_1800CE624(a1 + 96);
  v8 = *(__int64 (__fastcall **)(PSRWLOCK, __int128 *, __int64))v12->Ptr;
  if ( (char *)v8 == (char *)sub_18010BFE0 )
    v9 = sub_18010BFE0(v12);
  else
    v9 = v8(v12, &xmmword_18060B338, v7);
  v6 = v9;
  if ( v9 < 0 )
  {
    v11 = 510LL;
    goto LABEL_13;
  }
  v6 = 0;
LABEL_8:
  sub_18010C694(&v12);
  return v6;
}
