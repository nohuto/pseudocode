/*
 * XREFs of __multtenpow12_1 @ 0x18059AD5C
 * Callers:
 *     sub_18059AA20 @ 0x18059AA20 (sub_18059AA20.c)
 * Callees:
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     sub_180012E98 @ 0x180012E98 (sub_180012E98.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall _multtenpow12_1(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // ebp
  int v4; // esi
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // ecx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rbp
  unsigned int i; // r13d
  __int64 v11; // rax
  int v12; // r15d
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  if ( (int)sub_1800129D0(a1 + 32) >= 0 )
  {
    v3 = sub_180012E98(a1, 1);
    v4 = sub_180012E98(a1, 4);
    v5 = sub_180012E98(a1, 2);
    v6 = sub_180039F38((_DWORD *)(a1 + 56));
    v7 = v4 + v3;
    v8 = *(_QWORD *)(a1 + 104);
    v2 = 1;
    v9 = 0LL;
    for ( i = (*(_DWORD *)(a1 + 64) - v5 * v6 - *(_DWORD *)(a1 + 56)) / v7; v9 < v8; ++v9 )
    {
      if ( !v2 )
        break;
      v11 = *(_QWORD *)(a1 + 96);
      v14 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v11 + 8 * v9) + 48LL))(
        *(_QWORD *)(v11 + 8 * v9),
        0LL,
        &v14);
      v12 = DWORD2(v14) - v14;
      if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * v9) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v9)) == 1
         || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * v9) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v9)) == 4)
        && v12 != i
        && v12 != i + 1 )
      {
        v2 = 0;
      }
    }
  }
  return v2;
}
