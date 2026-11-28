/*
 * XREFs of sub_180537D40 @ 0x180537D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180537B58 @ 0x180537B58 (sub_180537B58.c)
 */

__int64 __fastcall sub_180537D40(__int64 a1, int a2, VARIANTARG *a3)
{
  unsigned int v5; // edi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rdi
  bool v11; // zf
  __int16 v12; // ax
  bool v14; // zf
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  const OLECHAR *v19; // rax
  const OLECHAR *v20; // rcx
  const OLECHAR *v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+28h] [rbp-20h]
  __int64 v24; // [rsp+30h] [rbp-18h]

  a3->vt = 0;
  v5 = 0;
  if ( !*(_QWORD *)(a1 + 64) )
    return v5;
  if ( a2 > 30013 )
  {
    v15 = a2 - 30016;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        a3->iVal = 0;
        a3->vt = 11;
        return v5;
      }
      v17 = v16 - 90;
      if ( !v17 )
        goto LABEL_29;
      v18 = v17 - 30;
      if ( v18 )
      {
        if ( v18 != 1 )
          return v5;
        if ( ((unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 1 || !*(_BYTE *)(a1 + 52)) && *(_DWORD *)(a1 + 56) == 6 )
          v18 = 0;
        v11 = v18 == 0;
LABEL_27:
        a3->vt = 11;
        if ( v11 )
        {
          v12 = 0;
LABEL_42:
          a3->iVal = v12;
          return v5;
        }
LABEL_41:
        v12 = -1;
        goto LABEL_42;
      }
    }
    a3->vt = 11;
    goto LABEL_41;
  }
  if ( a2 == 30013 )
  {
    v14 = *(_DWORD *)(a1 + 48) == 1;
    goto LABEL_31;
  }
  v6 = a2 - 30001;
  if ( !v6 )
    return (unsigned int)sub_180537B58((int *)(a1 + 72), a3);
  v7 = v6 - 2;
  if ( !v7 )
  {
    a3->lVal = 50032;
    a3->vt = 3;
    return v5;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
LABEL_29:
    if ( *(_DWORD *)(a1 + 56) != 6 )
      goto LABEL_35;
    v14 = *(_BYTE *)(a1 + 52) == 0;
LABEL_31:
    if ( v14 )
    {
      v19 = *(const OLECHAR **)(a1 + 136);
      v20 = &pszDefault;
      if ( v19 )
        v20 = v19;
      return (unsigned int)sub_18003BEA0(v20, a3);
    }
LABEL_35:
    v20 = &pszDefault;
    if ( *(_QWORD *)(a1 + 112) )
      v20 = *(const OLECHAR **)(a1 + 112);
    return (unsigned int)sub_18003BEA0(v20, a3);
  }
  v9 = v8 - 4;
  if ( !v9 )
  {
    v11 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 1;
    goto LABEL_27;
  }
  if ( v9 == 2 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    sub_1800C57DC((__int64)&v22);
    v10 = *(_QWORD *)(a1 + 64);
    v23 = -1LL;
    v24 = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64, const OLECHAR **))(*(_QWORD *)v10 + 128LL))(v10, &v22);
    if ( (v5 & 0x80000000) == 0 )
      v5 = sub_18003BEA0(v22, a3);
    sub_1800C57DC((__int64)&v22);
  }
  return v5;
}
