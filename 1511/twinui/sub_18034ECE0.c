/*
 * XREFs of sub_18034ECE0 @ 0x18034ECE0
 * Callers:
 *     sub_18034E900 @ 0x18034E900 (sub_18034E900.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321B08 @ 0x180321B08 (sub_180321B08.c)
 *     sub_18034E2E0 @ 0x18034E2E0 (sub_18034E2E0.c)
 *     sub_18034EB18 @ 0x18034EB18 (sub_18034EB18.c)
 */

__int64 __fastcall sub_18034ECE0(__int64 a1, __int64 a2, int a3, const VARIANT *a4, _QWORD *a5)
{
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbx
  PCWSTR v12; // rax
  PCWSTR v13; // rsi
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-51h] BYREF
  VARIANT varIn; // [rsp+28h] [rbp-49h] BYREF
  int v18; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h]
  __int128 v20; // [rsp+60h] [rbp-11h]
  __int128 v21; // [rsp+70h] [rbp-1h]

  v16 = 0LL;
  v9 = -2147467259;
  *a5 = 0LL;
  sub_180008184(&v16);
  v10 = sub_18034E2E0(*(_QWORD *)(a1 + 8));
  sub_180321B08(v10, &v16);
  v11 = v16;
  if ( v16 )
  {
    pv = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v9 = -2147024809;
    if ( a3 == 30011 )
    {
      v12 = VariantToStringWithDefault(a4, &pszDefault);
      v9 = (*(__int64 (__fastcall **)(__int64, PCWSTR, int *))(*(_QWORD *)v11 + 56LL))(v11, v12, &v18);
    }
    else
    {
      if ( a3 )
        goto LABEL_16;
      if ( !a2 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v18) < 0 )
          v18 = 0;
        goto LABEL_15;
      }
      memset(&varIn, 0, sizeof(varIn));
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, VARIANT *))(*(_QWORD *)a2 + 40LL))(a2, 30011LL, &varIn);
      if ( v9 < 0 )
      {
LABEL_16:
        CoTaskMemFree(pv);
        goto LABEL_17;
      }
      v13 = VariantToStringWithDefault(&varIn, 0LL);
      if ( !v13 )
        v9 = -2147467259;
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, PCWSTR, int *))(*(_QWORD *)v11 + 48LL))(v11, v13, &v18);
      VariantClear(&varIn);
    }
    if ( v9 >= 0 )
    {
LABEL_15:
      v14 = sub_18034E2E0(*(_QWORD *)(a1 + 8));
      v9 = sub_18034EB18(v14, (__int64)&v18, a5);
      goto LABEL_16;
    }
    goto LABEL_16;
  }
LABEL_17:
  sub_180008184(&v16);
  return (unsigned int)v9;
}
