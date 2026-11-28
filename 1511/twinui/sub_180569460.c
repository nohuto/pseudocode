/*
 * XREFs of sub_180569460 @ 0x180569460
 * Callers:
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180549B9C @ 0x180549B9C (sub_180549B9C.c)
 *     sub_180568BB8 @ 0x180568BB8 (sub_180568BB8.c)
 *     sub_180569894 @ 0x180569894 (sub_180569894.c)
 *     sub_180569A0C @ 0x180569A0C (sub_180569A0C.c)
 */

__int64 __fastcall sub_180569460(
        __int64 a1,
        PROPVARIANT *a2,
        const PROPERTYKEY *a3,
        unsigned int a4,
        __int64 (__fastcall ***a5)(_QWORD, void *, __int64 *),
        unsigned int a6,
        _DWORD *a7,
        void *a8)
{
  unsigned int v10; // r12d
  int i; // esi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int32 ulVal; // r12d
  __int64 v17; // rsi
  __int64 v18; // r8
  int v19; // eax
  LONG v20; // ebx
  __int64 v21; // rdi
  LONG v22; // r13d
  int v23; // eax
  __int64 v24; // r8
  void *ppv; // [rsp+70h] [rbp-49h] BYREF
  LONG v29; // [rsp+78h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v32[4]; // [rsp+9Ch] [rbp-1Dh] BYREF
  PROPVARIANT v33; // [rsp+A0h] [rbp-19h] BYREF

  v10 = 0;
  ppv = a8;
  i = 0;
  if ( (unsigned int)sub_1802CCBAC((__int64)a3, (__int64)&unk_1806A63A8)
    || (unsigned int)sub_1802CCBAC(v13, (__int64)&unk_1806B3368)
    || (unsigned int)sub_1802CCBAC(v14, (__int64)&unk_1806B3338) )
  {
    v20 = 2;
    v29 = 2;
    if ( *(_DWORD *)(a1 + 68) )
    {
      sub_180569894(a5, L"FTSearched", &v29);
      v20 = v29;
    }
    else
    {
      i = sub_180569A0C(a5, L"FTSearched", 2LL);
      if ( i < 0 )
        return (unsigned int)i;
      i = sub_180569A0C(a5, L"ES", 0LL);
    }
    if ( i >= 0 && v20 != 1 )
    {
      v21 = *(_QWORD *)(a1 + 8);
      v22 = 0;
      v29 = 0;
      for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v31); i >= 0; ++v10 )
      {
        if ( v10 >= v31 || v22 )
          break;
        i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**(_QWORD **)(a1 + 8) + 32LL))(
              *(_QWORD *)(a1 + 8),
              v10,
              &pvar);
        if ( i >= 0 && PSGetPropertyDescription((const PROPERTYKEY *const)&pvar, &stru_1806D6678, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 192LL))(ppv, v32) >= 0 && (v32[0] & 1) != 0 )
          {
            i = PROPSYS_423(*(_QWORD *)(a1 + 8), &pvar, &v33);
            if ( i >= 0 )
            {
              v23 = sub_180568BB8(a1, a2, &v33, (const PROPERTYKEY *)&pvar, a4, a5, 0, &v29, 0LL);
              v22 = v29;
              i = v23;
              if ( v23 < 0 )
              {
                if ( v23 != -2147024882 )
                  i = 0;
              }
              else if ( v29 )
              {
                v24 = (unsigned int)(a6 != 0) + 1;
                *a7 = v24;
                sub_180569A0C(a5, L"ES", v24);
              }
              PropVariantClear(&v33);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      sub_180569A0C(a5, L"FTSearched", 1LL);
    }
  }
  else
  {
    if ( !(unsigned int)sub_1802CCBAC(v15, (__int64)&unk_1806A6390)
      || a2->vt != 19
      || (ulVal = a2->ulVal) == 0
      || (v17 = *(_QWORD *)(a1 + 40)) == 0 )
    {
      i = PROPSYS_423(*(_QWORD *)(a1 + 8), a3, &pvar);
      if ( i < 0 )
        return (unsigned int)i;
      if ( !pvar.vt )
      {
        *a7 = 0;
        v19 = sub_180569A0C(a5, L"ES", 0LL);
        if ( !*(_DWORD *)(a1 + 68) && v19 >= 0 )
        {
          i = sub_180569A0C(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( i >= 0 )
          {
            i = sub_180549B9C((_QWORD *)(a1 + 80), (__int64)a5);
            if ( i >= 0 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*a5)[1])(a5);
              *(_DWORD *)(a1 + 64) = 1;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_10:
      i = sub_180568BB8(a1, a2, &pvar, a3, a4, a5, a6, &v29, (int *)ppv);
      v18 = 2 - (unsigned int)(v29 != 0);
      *a7 = v18;
      sub_180569A0C(a5, L"ES", v18);
LABEL_11:
      PropVariantClear(&pvar);
      return (unsigned int)i;
    }
    memset(&pvar, 0, sizeof(pvar));
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, LONG *))(*(_QWORD *)v17 + 48LL))(v17, ulVal, &v29);
    if ( i >= 0 )
    {
      pvar.vt = 19;
      pvar.lVal = v29;
      goto LABEL_10;
    }
  }
  return (unsigned int)i;
}
