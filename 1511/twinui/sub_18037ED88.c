/*
 * XREFs of sub_18037ED88 @ 0x18037ED88
 * Callers:
 *     sub_180379C20 @ 0x180379C20 (sub_180379C20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037E4D8 @ 0x18037E4D8 (sub_18037E4D8.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18037ED88(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 *v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // r15d
  __int64 v7; // rsi
  char *v8; // r14
  char v9; // r13
  __int64 v10; // rbx
  int v11; // eax
  char *v12; // rax
  __int64 v13; // r12
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  char *v16; // [rsp+38h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-20h]
  __int64 v19; // [rsp+50h] [rbp-18h]
  unsigned int v23; // [rsp+C8h] [rbp+60h]

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = 0;
  sub_18037E8D0(a1, a2, a3);
  v7 = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  v9 = 0;
  v19 = 0LL;
  v23 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( v4 )
  {
    do
    {
      if ( v6 < 0 )
        goto LABEL_17;
      v15 = 0LL;
      sub_180008184(&v15);
      if ( (int)sub_18037FFF0(*(_QWORD *)(v5 + 72), *v3, &v15) >= 0 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 352LL))(v15) )
        {
          v10 = *v3;
          v6 = 0;
          if ( v7 != v19 || (v11 = sub_18051ECDC(&v16, v7 + 1), v7 = v17, v6 = v11, v8 = v16, v11 >= 0) )
          {
            v17 = ++v7;
            v12 = &v8[8 * v7 - 8];
            if ( v12 )
              *(_QWORD *)v12 = v10;
          }
        }
        v5 = a1;
        v4 = a2;
      }
      sub_180008184(&v15);
      ++v3;
      ++v23;
    }
    while ( v23 < v4 );
    if ( v6 < 0 )
    {
LABEL_17:
      v13 = a1;
      goto LABEL_18;
    }
    if ( !v7 )
      goto LABEL_14;
    v13 = a1;
    v4 = a2;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64, int))(**(_QWORD **)(v5 + 64) + 24LL))(
           *(_QWORD *)(v5 + 64),
           (unsigned int)v7,
           v8,
           a1,
           2);
  }
  else
  {
LABEL_14:
    v13 = a1;
    v9 = 1;
  }
  if ( v6 < 0 )
LABEL_18:
    v9 = 1;
  if ( v9 )
    sub_18037E4D8(v13, v4, a3);
  if ( v8 )
    CoTaskMemFree(v8);
  return 0LL;
}
