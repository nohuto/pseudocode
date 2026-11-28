/*
 * XREFs of sub_1800114B4 @ 0x1800114B4
 * Callers:
 *     sub_1800DBF54 @ 0x1800DBF54 (sub_1800DBF54.c)
 *     sub_1804E14B0 @ 0x1804E14B0 (sub_1804E14B0.c)
 * Callees:
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800114B4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v9[1] = -2LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(a2, v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 430LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v4);
    return v5;
  }
  v9[0] = 0LL;
  v6 = sub_180049C90(v9, v10);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = 434LL;
LABEL_10:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v6);
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 32LL))(a3, v9[0]);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = 435LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_5:
  sub_1801368F0(v9);
  return v5;
}
