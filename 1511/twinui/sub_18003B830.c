/*
 * XREFs of sub_18003B830 @ 0x18003B830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003B830(_QWORD *a1, int a2, VARIANT *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  const WCHAR *v11; // rcx
  HRESULT inited; // eax
  unsigned __int32 v13; // edi
  __int64 v14; // rdx
  _OWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF
  DOUBLE prgn[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+50h] [rbp-28h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(a3);
  v6 = a2 - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 6;
        if ( v9 )
        {
          if ( v9 == 6 )
          {
            a3->vt = 11;
            a3->iVal = 0;
          }
          return 0LL;
        }
        v11 = &pszDefault;
        if ( a1[9] )
          v11 = (const WCHAR *)a1[9];
        inited = sub_18003BEA0(v11, a3);
        v13 = inited;
        if ( inited >= 0 )
          return 0LL;
        v14 = 147LL;
        goto LABEL_19;
      }
      inited = sub_18003BEA0(&pszDefault, a3);
      v13 = inited;
      if ( inited < 0 )
      {
        v14 = 151LL;
LABEL_19:
        sub_1800E45D0(retaddr, v14, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)inited);
        return v13;
      }
    }
    else
    {
      a3->vt = 3;
      a3->lVal = a1[5] != 0LL ? 50026 : 50032;
    }
    return 0LL;
  }
  inited = (*(__int64 (__fastcall **)(_QWORD *, _OWORD *))(a1[1] + 40LL))(a1 + 1, v15);
  v13 = inited;
  if ( inited < 0 )
  {
    v14 = 173LL;
    goto LABEL_19;
  }
  *(_OWORD *)prgn = v15[0];
  v17 = v15[1];
  inited = InitVariantFromDoubleArray(prgn, 4u, a3);
  v13 = inited;
  if ( inited < 0 )
  {
    v14 = 176LL;
    goto LABEL_19;
  }
  return v13;
}
