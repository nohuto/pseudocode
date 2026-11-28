/*
 * XREFs of sub_18028EFE0 @ 0x18028EFE0
 * Callers:
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 *     sub_180294440 @ 0x180294440 (sub_180294440.c)
 *     sub_18029CF10 @ 0x18029CF10 (sub_18029CF10.c)
 *     sub_18029DCB0 @ 0x18029DCB0 (sub_18029DCB0.c)
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 *     sub_1802A5CE4 @ 0x1802A5CE4 (sub_1802A5CE4.c)
 *     sub_1802A60F8 @ 0x1802A60F8 (sub_1802A60F8.c)
 *     sub_1802A61B0 @ 0x1802A61B0 (sub_1802A61B0.c)
 * Callees:
 *     sub_18000F1F8 @ 0x18000F1F8 (sub_18000F1F8.c)
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18028EFE0(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 32) )
  {
    sub_1800A2074(a1, 0);
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 112LL))(*(_QWORD *)(a1 + 88), a1);
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 579, (int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v2);
    v3 = sub_1800A12C8(a1, 0);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = sub_18000F1F8(a1);
      v4 = v3;
      if ( v3 >= 0 )
        return v4;
      v5 = 581;
    }
    else
    {
      v5 = 580;
    }
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v3);
    return v4;
  }
  *(_DWORD *)(a1 + 76) = 0;
  result = 0LL;
  *(_DWORD *)(a1 + 72) = 2;
  return result;
}
