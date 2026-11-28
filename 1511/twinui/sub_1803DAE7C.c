/*
 * XREFs of sub_1803DAE7C @ 0x1803DAE7C
 * Callers:
 *     sub_1803D9050 @ 0x1803D9050 (sub_1803D9050.c)
 * Callees:
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B5E0 @ 0x18014B5E0 (sub_18014B5E0.c)
 *     sub_1803D3078 @ 0x1803D3078 (sub_1803D3078.c)
 *     sub_1803D4834 @ 0x1803D4834 (sub_1803D4834.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803DAE7C(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HSTRING_HEADER *v5; // rax
  volatile signed __int64 *v6; // r8
  int v7; // eax
  int v8; // edx
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int64 *v12; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v13[1] = -2LL;
  v11 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
  v3 = sub_180057B88(v15, (__int64)&v11);
  v4 = v3;
  v15 = 0LL;
  if ( v3 >= 0 )
  {
    sub_1800A978C(&v12, v11);
    v5 = sub_1803D3078(&hstringHeader);
    v7 = sub_1803D4834(&v12, (__int64)v5[1].Reserved.Reserved1, v6);
    v4 = v7;
    v15 = 0LL;
    if ( v7 >= 0 )
    {
      v13[0] = v11;
      v9 = *(_QWORD *)(a2 + 24);
      if ( !v9 )
        sub_18014B5E0();
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 16LL))(v9, v13);
      v4 = v7;
      if ( v7 >= 0 )
        goto LABEL_10;
      v8 = 1090;
    }
    else
    {
      v8 = 1088;
    }
    sub_1800E45D0(
      (int)retaddr,
      v8,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v7);
LABEL_10:
    sub_18010C694(&v12);
    goto LABEL_11;
  }
  sub_1800E45D0(
    (int)retaddr,
    1084,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v3);
LABEL_11:
  sub_1800CA7D0(&v11);
  return v4;
}
