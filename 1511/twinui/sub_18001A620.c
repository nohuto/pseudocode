/*
 * XREFs of sub_18001A620 @ 0x18001A620
 * Callers:
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 *     sub_1804E7CE0 @ 0x1804E7CE0 (sub_1804E7CE0.c)
 * Callees:
 *     sub_18001A364 @ 0x18001A364 (sub_18001A364.c)
 *     sub_18001A534 @ 0x18001A534 (sub_18001A534.c)
 *     sub_18001A80C @ 0x18001A80C (sub_18001A80C.c)
 *     sub_18001AB68 @ 0x18001AB68 (sub_18001AB68.c)
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 *     sub_18001C848 @ 0x18001C848 (sub_18001C848.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801052B0 @ 0x1801052B0 (sub_1801052B0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001A620(_QWORD *a1, __int128 *a2, __int64 *a3, __int64 a4, int a5)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, int *); // r15
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // edi
  int v15; // eax
  int v16; // ebx
  int v17; // r9d
  int v18; // eax
  void *v19; // rbx
  __int64 v21; // rsi
  char *v22; // r14
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h]
  __int64 v30; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+60h] [rbp-20h]
  __int128 v32; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v5 = a1[10];
  v10 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v5 + 32LL);
  if ( (char *)v10 == (char *)sub_1801052B0 )
    v11 = sub_1801052B0(v5, 3LL, &v25);
  else
    v11 = v10(v5, 3LL, &v25);
  if ( v11 < 0 )
  {
    sub_180145174(retaddr, 555LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v11);
    return 0LL;
  }
  if ( !v25 )
    return 0LL;
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v12 = sub_18001A80C(a1, a3, &pv);
  v14 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(retaddr, 162LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v12);
    goto LABEL_17;
  }
  v32 = 0uLL;
  if ( a2 )
  {
    v32 = *a2;
  }
  else if ( (int)sub_18001AB68(v13, a3, &pv, &v32) < 0 )
  {
    goto LABEL_16;
  }
  if ( sub_18001A534(v13, a3, (__int64)&v32) )
  {
    v26 = 0LL;
    sub_18012B434(&v26);
    v15 = sub_18001ACDC(a1, &pv, a4, &v26);
    v14 = v15;
    if ( v15 < 0 )
    {
      v23 = 178LL;
    }
    else
    {
      v16 = v26;
      v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 24LL))(v26, &v25);
      v14 = v15;
      if ( v15 >= 0 )
      {
        if ( !v25 )
        {
LABEL_15:
          sub_18012B434(&v26);
          goto LABEL_16;
        }
        v27 = 0LL;
        sub_1800FCF00(&v27);
        v18 = sub_18001C848(a1[6], a1[7], v16, v17, (__int64)&v27);
        v14 = v18;
        if ( v18 < 0 )
        {
          v24 = 186LL;
        }
        else
        {
          v18 = sub_18001A364((__int64)a1, v27, &v32, a5);
          v14 = v18;
          if ( v18 >= 0 )
          {
            sub_1800FCF00(&v27);
            goto LABEL_15;
          }
          v24 = 187LL;
        }
        sub_1800E45D0(retaddr, v24, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v18);
        sub_1800FCF00(&v27);
LABEL_34:
        sub_18012B434(&v26);
        goto LABEL_17;
      }
      v23 = 181LL;
    }
    sub_1800E45D0(retaddr, v23, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v15);
    goto LABEL_34;
  }
LABEL_16:
  v14 = 0;
LABEL_17:
  v19 = pv;
  if ( pv )
  {
    v21 = v29;
    if ( v29 )
    {
      v22 = (char *)pv;
      do
      {
        sub_1800DA8DC(v22);
        v22 += 8;
        --v21;
      }
      while ( v21 );
    }
    CoTaskMemFree(v19);
  }
  return v14;
}
