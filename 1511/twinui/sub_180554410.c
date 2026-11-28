/*
 * XREFs of sub_180554410 @ 0x180554410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180129D50 @ 0x180129D50 (sub_180129D50.c)
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180549B9C @ 0x180549B9C (sub_180549B9C.c)
 *     sub_180554238 @ 0x180554238 (sub_180554238.c)
 *     sub_18055E408 @ 0x18055E408 (sub_18055E408.c)
 *     sub_18055E46C @ 0x18055E46C (sub_18055E46C.c)
 *     sub_180569460 @ 0x180569460 (sub_180569460.c)
 *     sub_180569A0C @ 0x180569A0C (sub_180569A0C.c)
 */

__int64 __fastcall sub_180554410(
        __int64 a1,
        const PROPVARIANT *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int *a7,
        __int64 a8)
{
  const PROPVARIANT *v8; // rdi
  int v10; // esi
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rcx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // r9d
  ULONG pulRet; // [rsp+40h] [rbp-49h] BYREF
  int v26; // [rsp+44h] [rbp-45h] BYREF
  int v27; // [rsp+48h] [rbp-41h]
  const PROPVARIANT *v28; // [rsp+50h] [rbp-39h]
  __int64 v29; // [rsp+58h] [rbp-31h]
  __int16 v30; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+68h] [rbp-21h]
  __int64 v32; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF

  v8 = a2;
  v28 = a2;
  v29 = a8;
  v10 = 0;
  v27 = a4;
  if ( (unsigned int)sub_1802CCBAC(a3, (__int64)&unk_1806B3338) )
    goto LABEL_47;
  if ( !*(_QWORD *)(a1 + 40) )
    goto LABEL_38;
  if ( (unsigned int)sub_1802CCBAC(v12, (__int64)&unk_1806A63A8)
    || (unsigned int)sub_1802CCBAC(v14, (__int64)&unk_1806B3368)
    || (unsigned int)sub_1802CCBAC(v15, (__int64)&unk_1806A5FF8) )
  {
LABEL_47:
    if ( !*(_DWORD *)(a1 + 68) )
    {
      if ( *(_DWORD *)(a1 + 192)
        || ((unsigned int)sub_1802CCBAC(a3, (__int64)&unk_1806B3368)
         || (unsigned int)sub_1802CCBAC(v16, (__int64)&unk_1806A5FF8))
        && *(_DWORD *)(a1 + 196) )
      {
        *(_DWORD *)(a1 + 60) = 1;
        v10 = sub_180549B9C((_QWORD *)(a1 + 88), a5);
        if ( v10 < 0 )
        {
LABEL_15:
          *a7 = 0;
          sub_180569A0C(a5, L"ES", 0LL);
          v13 = v27;
          goto LABEL_16;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      }
      v10 = sub_180549B9C((_QWORD *)(a1 + 80), a5);
      if ( v10 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
        v10 = sub_180569A0C(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
      }
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( !*(_QWORD *)(a1 + 40) )
    goto LABEL_38;
  if ( v13 != 14 )
    goto LABEL_38;
  if ( !(unsigned int)sub_1802CCBAC(a3, (__int64)&unk_1806A6390) )
    goto LABEL_38;
  v10 = PropVariantToUInt32(v8, &pulRet);
  if ( v10 < 0 )
    goto LABEL_38;
  v17 = *(__int64 **)(a1 + 208);
  if ( !v17 )
  {
    if ( !pulRet || ((pulRet - 1) & pulRet) != 0 )
      goto LABEL_38;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**(_QWORD **)(a1 + 40) + 48LL))(
           *(_QWORD *)(a1 + 40),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
        goto LABEL_34;
    }
    else if ( a6 )
    {
LABEL_34:
      v22 = 2;
LABEL_35:
      *a7 = v22;
      return (unsigned int)v10;
    }
    v22 = 1;
    goto LABEL_35;
  }
  v32 = a5;
  v33 = 0LL;
  v18 = sub_180554238(v17, &v32);
  if ( v18 == -1 )
  {
    v10 = sub_18055E46C(a5, 14LL, &v33);
    if ( v10 < 0 )
      goto LABEL_38;
    v20 = sub_180129D50(**(_QWORD **)(a1 + 208), 0x7FFFFFFF, &v32);
    v19 = v33;
    v10 = v20;
  }
  else
  {
    v19 = *(_DWORD *)(sub_180144320(**(_QWORD **)(a1 + 208), v18) + 8);
    LODWORD(v33) = v19;
  }
  if ( v10 >= 0 )
  {
    if ( v19 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 40) + 48LL))(
              *(_QWORD *)(a1 + 40),
              pulRet,
              &v26);
      v8 = v28;
      v10 = v21;
      if ( v21 >= 0 )
      {
        v30 = 19;
        v31 = v26;
        v10 = sub_18055E408((_DWORD)v28, (unsigned int)&v30, v33, a6, (__int64)&v26);
        if ( v10 >= 0 )
        {
          *a7 = 2 - (v26 != 0);
          return (unsigned int)v10;
        }
      }
    }
  }
LABEL_38:
  if ( !(unsigned int)sub_1802CCBAC(a3, (__int64)&unk_1806A5FF8) )
  {
    v10 = sub_180569460(a1, (_DWORD)v8, a3, v27, a5, v23, (__int64)a7, v29);
    if ( v10 >= 0 && *(_DWORD *)(a1 + 68) && *a7 == 2 && v8->vt != 11 )
      *a7 = 0;
  }
  return (unsigned int)v10;
}
