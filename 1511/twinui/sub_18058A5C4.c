/*
 * XREFs of sub_18058A5C4 @ 0x18058A5C4
 * Callers:
 *     sub_180547308 @ 0x180547308 (sub_180547308.c)
 *     sub_180588668 @ 0x180588668 (sub_180588668.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180589FBC @ 0x180589FBC (sub_180589FBC.c)
 *     sub_18058BEAC @ 0x18058BEAC (sub_18058BEAC.c)
 *     sub_18058C1B0 @ 0x18058C1B0 (sub_18058C1B0.c)
 */

__int64 __fastcall sub_18058A5C4(const wchar_t *a1, const wchar_t *a2, _QWORD *a3, _DWORD *a4, __int64 a5)
{
  __int64 v6; // r13
  HRESULT v9; // esi
  _QWORD *v10; // rcx
  USHORT v11; // dx
  char v13[4]; // [rsp+28h] [rbp-28h]
  char v14[4]; // [rsp+28h] [rbp-28h]
  char v15[4]; // [rsp+28h] [rbp-28h]
  char v16[4]; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v6 = a5;
  *(_DWORD *)a5 = 100;
  v9 = CoCreateInstance(&stru_1806D9BB8, 0LL, 1u, &stru_18060DEA0, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
    if ( v9 < 0 )
    {
      v10 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
        goto LABEL_29;
      v11 = 24;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 56LL))(ppv, &unk_18060DEC0, &v19);
      if ( v9 >= 0 )
      {
        v9 = sub_18058C1B0(a1, a2, &pv);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, __int64 *))(*(_QWORD *)v19 + 88LL))(
                 v19,
                 pv,
                 &unk_18060DEB0,
                 &v17);
          if ( v9 < 0 )
          {
            if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
            {
              *(_DWORD *)v15 = v9;
              sub_180589FBC(*((_QWORD *)RequestContext + 2), 0x16u, &stru_1806D9BC8, a2, a1, *(_DWORD *)v15);
            }
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, &a5);
            if ( v9 < 0 )
            {
              if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
              {
                *(_DWORD *)v14 = v9;
                sub_180589FBC(*((_QWORD *)RequestContext + 2), 0x15u, &stru_1806D9BC8, a2, a1, *(_DWORD *)v14);
              }
            }
            else
            {
              v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a5 + 32LL))(a5, a3);
              if ( v9 < 0 )
              {
                if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
                {
                  *(_DWORD *)v13 = v9;
                  sub_180589FBC(*((_QWORD *)RequestContext + 2), 0x14u, &stru_1806D9BC8, a2, a1, *(_DWORD *)v13);
                }
              }
              else
              {
                sub_18058BEAC(a5, a4, v6);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        goto LABEL_29;
      }
      v10 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v9;
      }
      v11 = 23;
    }
    *(_DWORD *)v16 = v9;
    sub_180589FBC(v10[2], v11, &stru_1806D9BC8, a2, a1, *(_DWORD *)v16);
    goto LABEL_29;
  }
  return (unsigned int)v9;
}
