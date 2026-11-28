/*
 * XREFs of sub_180586880 @ 0x180586880
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_180588668 @ 0x180588668 (sub_180588668.c)
 */

__int64 __fastcall sub_180586880(__int64 a1, const WCHAR *a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v8; // esi
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  USHORT v11; // dx
  void **ppv; // [rsp+20h] [rbp-A1h]
  void **ppva; // [rsp+20h] [rbp-A1h]
  __int64 v15; // [rsp+40h] [rbp-81h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-79h] BYREF
  void *v17; // [rsp+50h] [rbp-71h] BYREF
  __int128 v18; // [rsp+60h] [rbp-61h] BYREF
  int v19; // [rsp+70h] [rbp-51h]
  __int128 v20; // [rsp+80h] [rbp-41h] BYREF
  int v21; // [rsp+90h] [rbp-31h]
  __int128 v22; // [rsp+94h] [rbp-2Dh]
  int v23; // [rsp+A4h] [rbp-1Dh]
  __int128 v24; // [rsp+A8h] [rbp-19h]
  int v25; // [rsp+B8h] [rbp-9h]
  __int128 v26; // [rsp+BCh] [rbp-5h]
  int v27; // [rsp+CCh] [rbp+Bh]

  *a3 = 0LL;
  *a4 = 0;
  *a5 = 100;
  v8 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &v17);
  if ( v8 >= 0 )
  {
    v21 = 15;
    v20 = xmmword_1805F5DA8;
    v23 = 21;
    v22 = xmmword_1805F5DC0;
    v25 = 15;
    v27 = 14;
    v24 = xmmword_18063C710;
    v26 = xmmword_18063B090;
    sub_1800F83FC(&v15, 0LL);
    sub_18004DAB0(&v15);
    ppv = (void **)&stru_1805F6738;
    v8 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v17 + 80LL))(v17, &v20, 4LL);
    if ( v8 < 0 )
    {
      v10 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
        goto LABEL_24;
      v11 = 23;
    }
    else
    {
      v19 = 14;
      v18 = xmmword_18063B090;
      v8 = sub_18004DAE4(&v15, &v18, (LONG *)&pv);
      if ( v8 >= 0 )
      {
        v8 = -2147023266;
        if ( ((unsigned __int8)pv & 8) != 0 )
        {
          v19 = 15;
          v18 = xmmword_18063C710;
          v8 = sub_1800F8508(&v15, &v18, (LARGE_INTEGER *)&pv);
          if ( v8 < 0 )
          {
            if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
              sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x14u, (__int64)&stru_1806D9AC0, v8);
          }
          else
          {
            v8 = sub_180588668(v9, a2, pv, v15, a3, a4, a5);
            if ( v8 < 0 && RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
            {
              LODWORD(ppva) = v8;
              sub_180229D34(*((_QWORD *)RequestContext + 2), 0x13u, &stru_1806D9AC0, (const wchar_t *)a2, ppva);
            }
            CoTaskMemFree(pv);
          }
        }
        else if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        {
          sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x15u, (__int64)&stru_1806D9AC0, (const wchar_t *)a2);
        }
        goto LABEL_24;
      }
      v10 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
      {
LABEL_24:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        sub_1800F83B0(&v15);
        return (unsigned int)v8;
      }
      v11 = 22;
    }
    LODWORD(ppv) = v8;
    sub_180229D34(v10[2], v11, &stru_1806D9AC0, (const wchar_t *)a2, ppv);
    goto LABEL_24;
  }
  if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x18u, (__int64)&stru_1806D9AC0, v8);
  return (unsigned int)v8;
}
