/*
 * XREFs of sub_180586BD0 @ 0x180586BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_180588668 @ 0x180588668 (sub_180588668.c)
 */

__int64 __fastcall sub_180586BD0(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4, _DWORD *a5, _DWORD *a6)
{
  HRESULT v8; // esi
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  USHORT v11; // dx
  void **ppv; // [rsp+20h] [rbp-59h]
  void **ppva; // [rsp+20h] [rbp-59h]
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  void *v16; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h]
  __int128 v18; // [rsp+58h] [rbp-21h] BYREF
  int v19; // [rsp+68h] [rbp-11h]
  __int128 v20; // [rsp+6Ch] [rbp-Dh]
  int v21; // [rsp+7Ch] [rbp+3h]

  *a4 = 0LL;
  v17 = a3;
  *a5 = 0;
  *a6 = 100;
  v8 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &v16);
  if ( v8 >= 0 )
  {
    v19 = 15;
    v18 = xmmword_1805F5DA8;
    v21 = 21;
    v20 = xmmword_1805F5DC0;
    sub_1800F83FC(&v15, 0LL);
    sub_18004DAB0(&v15);
    ppva = (void **)&stru_1805F6738;
    v8 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v16 + 80LL))(v16, &v18, 2LL);
    if ( v8 < 0 )
    {
      v10 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
        goto LABEL_11;
      v11 = 26;
    }
    else
    {
      v8 = sub_180588668(v9, a2, v17, v15, a4, a5, a6);
      if ( v8 >= 0 )
        goto LABEL_11;
      v10 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
        goto LABEL_11;
      v11 = 25;
    }
    LODWORD(ppva) = v8;
    sub_180229D34(v10[2], v11, &stru_1806D9AC0, (const wchar_t *)a2, ppva);
LABEL_11:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    sub_1800F83B0(&v15);
    return (unsigned int)v8;
  }
  if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
  {
    LODWORD(ppv) = v8;
    sub_180229D34(*((_QWORD *)RequestContext + 2), 0x1Bu, &stru_1806D9AC0, (const wchar_t *)a2, ppv);
  }
  return (unsigned int)v8;
}
