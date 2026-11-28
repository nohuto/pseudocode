/*
 * XREFs of __multtenpow12 @ 0x1800EADB8
 * Callers:
 *     sub_1800EBAF0 @ 0x1800EBAF0 (sub_1800EBAF0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EB9D0 @ 0x1800EB9D0 (sub_1800EB9D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall _multtenpow12(_DWORD *a1, unsigned int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // eax
  bool v6; // zf
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // edx
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  __int64 (__fastcall *v12)(_DWORD *, _QWORD, __int64 *); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // r15d
  int v18; // ebx
  wint_t v19; // ax
  int v21; // edx
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+2Ch] [rbp-3Ch]
  __int64 v25; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a1[10] )
  {
    v14 = -2147024809;
    v21 = 697;
    goto LABEL_43;
  }
  v4 = a1[11];
  if ( v4 >= a2 )
  {
    v14 = -2147024809;
    v21 = 698;
    goto LABEL_43;
  }
  v5 = a1[12];
  if ( v5 >= a2 )
  {
    v14 = -2147024809;
    v21 = 699;
    goto LABEL_43;
  }
  v6 = a1[10] == 1;
  v7 = a1[13];
  if ( v6 )
  {
    if ( v7 != 16 )
    {
      v14 = -2147024809;
      v21 = 703;
      goto LABEL_43;
    }
  }
  else if ( v7 < 0x10 )
  {
    v14 = -2147024809;
    v21 = 708;
    goto LABEL_43;
  }
  if ( v5 + v4 < v5 )
  {
    v21 = 710;
LABEL_42:
    v14 = -2147024362;
LABEL_43:
    sub_1800E45D0((int)retaddr, v21, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v14);
    return v14;
  }
  else
  {
    if ( v5 + v4 >= a2 )
    {
      v14 = -2147024809;
      v21 = 711;
      goto LABEL_43;
    }
    v9 = v5 % v7;
    v8 = v5 / v7;
    v10 = v8;
    if ( v9 )
    {
      v14 = -2147024809;
      v21 = 712;
      goto LABEL_43;
    }
    v11 = 0;
    if ( v8 )
    {
      while ( 1 )
      {
        v12 = *(__int64 (__fastcall **)(_DWORD *, _QWORD, __int64 *))(*(_QWORD *)a1 + 88LL);
        if ( (char *)v12 == (char *)sub_1800EB9D0 )
          v13 = sub_1800EB9D0(a1, v11, &v22);
        else
          v13 = v12(a1, v11, &v22);
        v14 = v13;
        if ( v13 < 0 )
        {
          v21 = 723;
          goto LABEL_43;
        }
        if ( v23 >= a2 )
        {
          v14 = -2147024809;
          v21 = 725;
          goto LABEL_43;
        }
        if ( v24 >= a2 )
        {
          v14 = -2147024809;
          v21 = 726;
          goto LABEL_43;
        }
        if ( v24 + v23 < v23 )
        {
          v21 = 727;
          goto LABEL_42;
        }
        if ( v24 + v23 > a2 )
        {
          v14 = -2147024809;
          v21 = 728;
          goto LABEL_43;
        }
        if ( !v11 )
          goto LABEL_23;
        v15 = v22;
        if ( (_WORD)v22 )
          break;
LABEL_24:
        ++v11;
        v25 = v15;
        if ( v11 >= v10 )
          return 0LL;
      }
      v16 = 0;
      v17 = 0;
      do
      {
        if ( v17 >= 4 )
          break;
        v18 = towlower_l(*((_WORD *)&v25 + v17), qword_18075FA88);
        v19 = towlower_l(*((_WORD *)&v22 + v17++), qword_18075FA88);
        v16 = v18 - v19;
      }
      while ( !v16 );
      if ( v16 >= 0 )
      {
        v14 = -2147024809;
        v21 = 735;
        goto LABEL_43;
      }
LABEL_23:
      v15 = v22;
      goto LABEL_24;
    }
    return 0LL;
  }
}
