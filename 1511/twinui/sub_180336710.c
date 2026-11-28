/*
 * XREFs of sub_180336710 @ 0x180336710
 * Callers:
 *     sub_180336494 @ 0x180336494 (sub_180336494.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180336710(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rax
  int v6; // ecx
  char v7; // r8
  int v8; // edx
  unsigned int *v9; // r10
  int *v10; // r9
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a1;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v2 + 200) + 32LL))(
         *(_QWORD *)(v2 + 200),
         a2,
         0LL,
         0LL,
         0LL,
         &v12) >= 0 )
  {
    v5 = (_DWORD *)a1[1];
    v6 = v12;
    v7 = (int)v12 >= *v5 && SDWORD2(v12) <= v5[1];
    if ( *(_DWORD *)a1[2] == 1 )
    {
      v6 = -DWORD2(v12);
      v8 = -HIDWORD(v12);
      LODWORD(v12) = -DWORD2(v12);
      DWORD1(v12) = -HIDWORD(v12);
    }
    else
    {
      v8 = DWORD1(v12);
    }
    v9 = (unsigned int *)a1[3];
    if ( *v9 == -1
      || v7 && !*(_BYTE *)a1[4]
      || v7 == *(_BYTE *)a1[4] && ((v10 = (int *)a1[5], v6 < *v10) || v6 == *v10 && v8 < v10[1]) )
    {
      *v9 = a2;
      *(_OWORD *)a1[5] = v12;
      *(_BYTE *)a1[4] = v7;
    }
  }
  return 1;
}
