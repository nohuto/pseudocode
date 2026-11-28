/*
 * XREFs of sub_1801F3C50 @ 0x1801F3C50
 * Callers:
 *     sub_18004AD60 @ 0x18004AD60 (sub_18004AD60.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F3C50(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  _QWORD Parameter[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID v8; // [rsp+50h] [rbp+8h] BYREF

  sub_18013F7D8(Parameter);
  v8 = 0LL;
  sub_1800CA7D0((__int64 *)&v8);
  v2 = sub_1800B79AC((__int64 *)(a1 + 8), (const IID *)&xmmword_18060E300, &v8, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 56LL))(v8);
    if ( v4 < 0 )
      sub_180145174(
        (int)retaddr,
        364,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v4);
    v3 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 364, (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp", v2);
  }
  sub_1800CA7D0((__int64 *)&v8);
  sub_18013F888((__int64)Parameter);
  return v3;
}
