/*
 * XREFs of sub_180013E1C @ 0x180013E1C
 * Callers:
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_180014B18 @ 0x180014B18 (sub_180014B18.c)
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 *     sub_1800409D0 @ 0x1800409D0 (sub_1800409D0.c)
 *     sub_1805087A0 @ 0x1805087A0 (sub_1805087A0.c)
 *     sub_1805088A0 @ 0x1805088A0 (sub_1805088A0.c)
 *     sub_1805090A0 @ 0x1805090A0 (sub_1805090A0.c)
 *     sub_18050A440 @ 0x18050A440 (sub_18050A440.c)
 *     sub_18050A8D0 @ 0x18050A8D0 (sub_18050A8D0.c)
 *     sub_18050AE70 @ 0x18050AE70 (sub_18050AE70.c)
 *     sub_18050B160 @ 0x18050B160 (sub_18050B160.c)
 *     sub_18050B3F0 @ 0x18050B3F0 (sub_18050B3F0.c)
 *     sub_18050B790 @ 0x18050B790 (sub_18050B790.c)
 *     sub_18050B9F0 @ 0x18050B9F0 (sub_18050B9F0.c)
 *     sub_18059A22C @ 0x18059A22C (sub_18059A22C.c)
 * Callees:
 *     sub_180012140 @ 0x180012140 (sub_180012140.c)
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     sub_180014B18 @ 0x180014B18 (sub_180014B18.c)
 *     sub_180014C70 @ 0x180014C70 (sub_180014C70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013E1C(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // esi
  __int64 (__fastcall *v6)(__int64); // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64); // rdi
  int v11; // eax
  __int64 v13; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180014C70(a1, (unsigned __int8)(a2 & 2) >> 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 605LL, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v4);
    return v5;
  }
  else
  {
    if ( (a2 & 4) != 0 )
      sub_180014B18(a1);
    if ( (a2 & 1) != 0 )
      return 0LL;
    v6 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 32) + 280LL);
    if ( v6 == sub_180012140 )
      v7 = sub_180012140(*(_QWORD *)(a1 + 32));
    else
      v7 = v6(*(_QWORD *)(a1 + 32));
    v8 = v7;
    if ( v7 < 0 )
    {
      v13 = 618LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 32);
      v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 192LL);
      if ( v10 == sub_1800129D0 )
        v11 = sub_1800129D0(v9);
      else
        v11 = v10(v9);
      v8 = v11;
      if ( v11 >= 0 )
        return 0LL;
      v13 = 619LL;
    }
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v8);
    return v8;
  }
}
