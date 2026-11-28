/*
 * XREFs of sub_180574250 @ 0x180574250
 * Callers:
 *     sub_180572490 @ 0x180572490 (sub_180572490.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005976C @ 0x18005976C (sub_18005976C.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180574250(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edi
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 *v14; // rdx
  int v16; // r9d
  int v17; // edx
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h]
  __int64 v20; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v22; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(__int64 **)a2;
  v6 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
  while ( 1 )
  {
    if ( v3 == (__int64 *)v6 )
      return 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    sub_1800C57DC((__int64)&v18);
    v7 = *v3;
    v19 = -1LL;
    v20 = -1LL;
    v8 = sub_18005976C(v7, &v18);
    v9 = v8;
    if ( v8 < 0 )
      break;
    v10 = *(_QWORD *)(a3 + 96);
    v22 = v18;
    if ( !v10 )
      __fastfail(7u);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 16LL))(v10, &v22) )
    {
      v11 = *v3;
      v22 = *v3;
      sub_180007414(&v22);
      v13 = a1[5];
      v9 = 0;
      if ( v13 != a1[7] || (v9 = sub_180005014(a1 + 4, v13 + 1, v12), v9 >= 0) )
      {
        v14 = (__int64 *)(a1[4] + 8 * a1[5]++);
        if ( v14 )
        {
          *v14 = 0LL;
          if ( v14 != &v22 )
          {
            v22 = 0LL;
            *v14 = v11;
          }
        }
      }
      sub_18005A290(&v22);
      if ( v9 < 0 )
      {
        v16 = v9;
        v17 = 1334;
        goto LABEL_17;
      }
    }
    sub_1800C57DC((__int64)&v18);
    ++v3;
  }
  v16 = v8;
  v17 = 1331;
LABEL_17:
  sub_1800E45D0((int)retaddr, v17, (int)"shell\\lib\\cul\\extensionpointshelpers.cpp", v16);
  sub_1800C57DC((__int64)&v18);
  return (unsigned int)v9;
}
