/*
 * XREFs of sub_1800F88E0 @ 0x1800F88E0
 * Callers:
 *     sub_1800F7A10 @ 0x1800F7A10 (sub_1800F7A10.c)
 *     sub_1800F80B0 @ 0x1800F80B0 (sub_1800F80B0.c)
 *     sub_1800F82A0 @ 0x1800F82A0 (sub_1800F82A0.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F88E0(__int64 *a1, int a2)
{
  __int64 v2; // rax
  ULONG v4; // esi
  _QWORD *v5; // rbx
  __int64 v6; // rax
  HRESULT v7; // edi
  ULONG v8; // ecx
  int v9; // r14d
  __int64 v10; // rdi
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v17; // [rsp+B8h] [rbp+58h] BYREF

  v2 = *a1;
  v4 = 0;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 *))(v2 + 48))(a1, 0LL, &stru_1805F6738, &v16) >= 0 )
  {
    sub_1800F83FC(&v17, v16);
    v5 = v17;
    v13 = 10;
    pulRet = 0;
    pvar.vt = 0;
    v6 = *v17;
    v12 = xmmword_1805F6B10;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(v6 + 40))(v17, &v12, &pvar);
    if ( v7 >= 0 )
    {
      if ( !pvar.vt )
        v7 = -2147023728;
      if ( v7 >= 0 )
      {
        pulRet = 0;
        if ( pvar.vt )
          v7 = PropVariantToUInt32(&pvar, &pulRet);
        else
          v7 = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    v8 = pulRet;
    v9 = ~a2;
    if ( v7 == -2147023728 )
      v8 = 0;
    pvar.vt = 19;
    pulRet = v9 & v8;
    pvar.lVal = v9 & v8;
    if ( (*(int (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(*v5 + 48LL))(v5, &xmmword_1805F6B10, &pvar) >= 0 )
      v4 = pulRet;
    sub_1800F83B0(&v17);
  }
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v4;
}
