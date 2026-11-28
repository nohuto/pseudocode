/*
 * XREFs of sub_180568BB8 @ 0x180568BB8
 * Callers:
 *     sub_180569460 @ 0x180569460 (sub_180569460.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_18055E46C @ 0x18055E46C (sub_18055E46C.c)
 *     sub_180566C84 @ 0x180566C84 (sub_180566C84.c)
 *     sub_18056762C @ 0x18056762C (sub_18056762C.c)
 *     sub_180567874 @ 0x180567874 (sub_180567874.c)
 *     sub_180568E7C @ 0x180568E7C (sub_180568E7C.c)
 */

__int64 __fastcall sub_180568BB8(
        __int64 a1,
        PROPVARIANT *a2,
        const PROPVARIANT *a3,
        const PROPERTYKEY *a4,
        unsigned int a5,
        __int64 (__fastcall ***a6)(_QWORD, void *, __int64 *),
        unsigned int a7,
        int *a8,
        int *a9)
{
  int v12; // esi
  int v13; // esi
  __int64 v14; // r8
  PROPVARIANT *p_pvar; // r8
  int v16; // r12d
  unsigned int v17; // r15d
  int *v18; // rbx
  int *v19; // rax
  int v21; // [rsp+80h] [rbp-61h] BYREF
  int v22; // [rsp+84h] [rbp-5Dh] BYREF
  int *v23; // [rsp+88h] [rbp-59h]
  PROPVARIANT *v24; // [rsp+90h] [rbp-51h]
  int *v25; // [rsp+98h] [rbp-49h]
  const PROPERTYKEY *v26; // [rsp+A0h] [rbp-41h]
  LPVOID pv; // [rsp+A8h] [rbp-39h] BYREF
  void *v28; // [rsp+B0h] [rbp-31h] BYREF
  int v29; // [rsp+B8h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-21h] BYREF

  v24 = a2;
  v26 = a4;
  v25 = a8;
  v23 = a9;
  v12 = sub_18055E46C((__int64)a6, a5, &v22);
  if ( v12 >= 0 )
  {
    if ( (int)sub_180566C84(a6, &v21) >= 0 )
    {
      v13 = v21;
    }
    else
    {
      v13 = sub_180568E7C(a1);
      v21 = v13;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), LPVOID *))(*a6)[11])(a6, &pv);
    if ( !PropVariantGetElementCount(a3) )
    {
      memset(&pvar, 0, sizeof(pvar));
      p_pvar = &pvar;
LABEL_9:
      v12 = sub_180567874(
              a1,
              v24,
              p_pvar,
              a4,
              a5,
              *(_DWORD *)(a1 + 24),
              *(_DWORD *)(a1 + 28),
              *(_QWORD *)(a1 + 32),
              a7,
              *(_QWORD *)(a1 + 48),
              v22,
              (const WCHAR *)pv,
              v13,
              a8,
              v23);
LABEL_25:
      CoTaskMemFree(pv);
      return (unsigned int)v12;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = (PROPVARIANT *)a3;
      goto LABEL_9;
    }
    v12 = sub_18056762C(a3, (__int64)a4, v14, &v28);
    if ( v12 < 0 )
      goto LABEL_25;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v28 + 96LL))(v28, &v29);
    if ( v12 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      goto LABEL_25;
    }
    v16 = 0;
    v17 = 0;
    while ( 1 )
    {
      if ( v16 || (int)v17 >= v29 )
        goto LABEL_24;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v28 + 88LL))(v28, v17, &pvar);
      if ( v12 >= 0 )
        break;
LABEL_23:
      ++v17;
      if ( v12 < 0 )
        goto LABEL_24;
    }
    v18 = v25;
    v19 = 0LL;
    if ( !v17 )
      v19 = v23;
    v12 = sub_180567874(
            a1,
            v24,
            &pvar,
            v26,
            a5,
            *(_DWORD *)(a1 + 24),
            *(_DWORD *)(a1 + 28),
            *(_QWORD *)(a1 + 32),
            a7,
            *(_QWORD *)(a1 + 48),
            v22,
            (const WCHAR *)pv,
            v21,
            v25,
            v19);
    if ( v12 < 0 )
    {
LABEL_22:
      PropVariantClear(&pvar);
      goto LABEL_23;
    }
    if ( *v18 )
    {
      if ( a7 )
      {
LABEL_21:
        v16 = 0;
        goto LABEL_22;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_21;
    }
    v16 = 1;
    goto LABEL_22;
  }
  return (unsigned int)v12;
}
