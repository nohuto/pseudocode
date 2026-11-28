/*
 * XREFs of sub_180046C98 @ 0x180046C98
 * Callers:
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046E7C @ 0x180046E7C (sub_180046E7C.c)
 *     sub_180046EEC @ 0x180046EEC (sub_180046EEC.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046C98(_QWORD *a1, __int64 a2, __int64 a3, char *a4)
{
  char v4; // si
  _QWORD *v5; // rdi
  __int64 v6; // rax
  int v9; // eax
  unsigned int v10; // ebx
  char v11; // r14
  unsigned int v12; // r15d
  __int64 (__fastcall *v14)(__int64, _QWORD, void *, __int64 *); // rbx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v21; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-38h]
  RECT rcSrc1; // [rsp+48h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]

  v4 = 0;
  v21 = a1;
  *a4 = 0;
  v5 = a1;
  v6 = *a1;
  v23 = a3;
  *(_QWORD *)&rcSrc2.left = 0LL;
  *(_QWORD *)&rcSrc2.right = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD *, RECT *))(v6 + 104))(a1, &rcSrc2);
  v10 = v9;
  if ( v9 < 0 )
  {
    v17 = 127LL;
    goto LABEL_24;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v20);
  v10 = v9;
  if ( v9 < 0 )
  {
    v17 = 131LL;
LABEL_24:
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v9);
    return v10;
  }
  v11 = 0;
  v12 = 0;
  if ( v20 )
  {
    while ( 1 )
    {
      if ( v11 )
        goto LABEL_5;
      v19 = 0LL;
      sub_180008184(&v19);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
      if ( (char *)v14 == (char *)sub_18008BB90 )
        v15 = sub_18008BB90(a2, v12, &unk_1805F0E38, &v19);
      else
        v15 = v14(a2, v12, &unk_1805F0E38, &v19);
      v10 = v15;
      if ( v15 < 0 )
      {
        sub_1800E45D0(retaddr, 136LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v15);
        sub_180008184(&v19);
        return v10;
      }
      if ( (unsigned int)sub_1800C113C(v19, v5) )
      {
        sub_180008184(&v19);
LABEL_19:
        if ( v11 )
          goto LABEL_5;
        goto LABEL_4;
      }
      if ( !(unsigned int)sub_1800C113C(v19, v23) )
        break;
LABEL_18:
      sub_180008184(&v19);
      if ( ++v12 >= v20 )
        goto LABEL_19;
    }
    *(_QWORD *)&rcSrc1.left = 0LL;
    *(_QWORD *)&rcSrc1.right = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v19 + 104LL))(v19, &rcSrc1);
    if ( v16 < 0 )
    {
      v18 = 151LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 64LL))(v19, &v22);
      if ( v16 >= 0 )
      {
        if ( !v22
          || (unsigned __int8)sub_1800DA714(&rcSrc1)
          || (sub_180046EEC(v19), v11 = 1, !(unsigned __int8)sub_180046E7C(&rcSrc1, &rcSrc2)) )
        {
          v11 = 0;
        }
        goto LABEL_17;
      }
      v18 = 152LL;
    }
    sub_180145174(retaddr, v18, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v16);
LABEL_17:
    v5 = v21;
    goto LABEL_18;
  }
LABEL_4:
  v4 = 1;
LABEL_5:
  *a4 = v4;
  return 0LL;
}
