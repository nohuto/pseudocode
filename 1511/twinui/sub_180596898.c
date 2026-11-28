/*
 * XREFs of sub_180596898 @ 0x180596898
 * Callers:
 *     sub_1804871D0 @ 0x1804871D0 (sub_1804871D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_180547D7C @ 0x180547D7C (sub_180547D7C.c)
 */

__int64 __fastcall sub_180596898(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  HRESULT v11; // eax
  int v12; // edx
  __int64 v13; // rdx
  void *v14; // r8
  int v15; // eax
  int v16; // edx
  IID *riid; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  void *v20; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF

  pvar.vt = 0;
  if ( a3 )
  {
    PropVariantClear(&pvar);
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    if ( (int)sub_1800B2050(v7, v6, a3, v8, (__int64)riid, (LARGE_INTEGER *)&pvar.hVal.QuadPart) >= 0 )
      pvar.vt = 31;
  }
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_1806D6688, &ppv);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v20 = 0LL;
    sub_180008184((__int64 *)&v20);
    v11 = PSCreateSimplePropertyChange(PKA_SET, &key, &pvar, &stru_1806D6710, &v20);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 313;
LABEL_12:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\lib\\shelledputil\\shelledputil.cpp", v11);
LABEL_24:
      sub_180008184((__int64 *)&v20);
      goto LABEL_25;
    }
    v11 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 48LL))(ppv, v20);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 314;
      goto LABEL_12;
    }
    v23 = 0LL;
    sub_180008184(&v23);
    v15 = sub_180547D7C(a1, v13, v14, (__int64)&v23);
    v10 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v23 + 64LL))(v23, ppv);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 88LL))(v23, a2);
        v10 = v15;
        if ( v15 >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 168LL))(v23);
          v10 = v15;
          if ( v15 >= 0 )
          {
            v10 = 0;
            goto LABEL_23;
          }
          v16 = 320;
        }
        else
        {
          v16 = 319;
        }
      }
      else
      {
        v16 = 318;
      }
    }
    else
    {
      v16 = 317;
    }
    sub_1800E45D0((int)retaddr, v16, (int)"shell\\lib\\shelledputil\\shelledputil.cpp", v15);
LABEL_23:
    sub_180008184(&v23);
    goto LABEL_24;
  }
  sub_1800E45D0((int)retaddr, 311, (int)"shell\\lib\\shelledputil\\shelledputil.cpp", v9);
LABEL_25:
  sub_180008184((__int64 *)&ppv);
  PropVariantClear(&pvar);
  return v10;
}
