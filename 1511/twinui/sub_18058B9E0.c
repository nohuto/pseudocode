/*
 * XREFs of sub_18058B9E0 @ 0x18058B9E0
 * Callers:
 *     sub_18058C1B0 @ 0x18058C1B0 (sub_18058C1B0.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_1801EC314 @ 0x1801EC314 (sub_1801EC314.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_18058B9E0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rbx
  void *v8; // r14
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = (**a1)(a1, &unk_180621D78, &v12);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, 0LL, 0LL, &v15);
    if ( v5 < 0 )
    {
LABEL_27:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      return (unsigned int)v5;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v15 + 176LL))(v15, L"ms-resource");
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 136LL))(v15, a2);
      if ( v5 < 0 )
      {
        v9 = RequestContext;
        if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
          goto LABEL_26;
        v10 = 17;
        goto LABEL_25;
      }
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(*(_QWORD *)v15 + 88LL))(v15, &v14, &v13);
      if ( v5 >= 0 )
      {
        v7 = v14;
        v5 = sub_1801EC314(v6, 1, v14 + 6LL, &pv);
        if ( v5 >= 0 )
        {
          v8 = pv;
          v5 = sub_18005C208((wchar_t *)pv, v7 + 6, L"%s%s", L"Files", v13);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 152LL))(v15, v8);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v15 + 24LL))(
                     v15,
                     0LL,
                     0LL,
                     &pv);
              if ( v5 < 0 )
              {
                if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
                  sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xFu, (__int64)&stru_1806D9BC8, v5);
              }
              else
              {
                v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)pv + 56LL))(pv, a3);
                if ( v5 < 0 && RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
                  sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xEu, (__int64)&stru_1806D9BC8, v5);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
            }
          }
          CoTaskMemFree(v8);
        }
        goto LABEL_26;
      }
      v9 = RequestContext;
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
      {
        v10 = 16;
LABEL_25:
        sub_1802235B4(v9[2], v10, (__int64)&stru_1806D9BC8, v5);
      }
    }
LABEL_26:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    goto LABEL_27;
  }
  return (unsigned int)v5;
}
