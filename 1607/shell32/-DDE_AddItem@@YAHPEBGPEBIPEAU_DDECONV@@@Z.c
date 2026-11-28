/*
 * XREFs of ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x1804B6724 (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804B67B4 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804B6B88 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 */

__int64 __fastcall DDE_AddItem(const unsigned __int16 *a1, unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  WCHAR *v7; // r12
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r13d
  const WCHAR *v10; // r8
  int v11; // ebp
  unsigned int v12; // r14d
  const WCHAR *v13; // rbp
  __int64 v14; // r8
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a2;
  _CheckForCurrentGroup(a3);
  v7 = 0LL;
  if ( !v3 || v3 == 5 || v3 >= 0xB )
    return 0;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a3 + 5) + 40LL))(*((_QWORD *)a3 + 5), 0LL);
  if ( v3 < 2 )
    v8 = 0LL;
  else
    v8 = &a1[a2[2]];
  v9 = 7;
  if ( v3 < 7 )
    v10 = 0LL;
  else
    v10 = &a1[a2[7]];
  v11 = _DDE_EvaluateCommandLine(a3, &a1[a2[1]], v10, v8, (LPWSTR *)&pv);
  v12 = 1;
  if ( !v11 )
  {
    if ( v3 < 3 )
      v13 = &pszPath;
    else
      v13 = &a1[a2[3]];
    if ( *PathGetArgsW(v13) )
    {
      v7 = StrDupW(v13);
      v13 = v7;
      PathRemoveArgsW(v7);
    }
    if ( v3 < 4 )
      v14 = 0LL;
    else
      v14 = (unsigned int)StrToIntW(&a1[a2[4]]);
    if ( (unsigned int)v14 >= 0x29A )
      v14 = (unsigned int)(v14 - 666);
    (*(void (__fastcall **)(_QWORD, const WCHAR *, __int64))(**((_QWORD **)a3 + 5) + 136LL))(
      *((_QWORD *)a3 + 5),
      v13,
      v14);
    if ( v3 < 8 )
      v15 = 0LL;
    else
      v15 = (unsigned int)StrToIntW(&a1[a2[8]]);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a3 + 5) + 104LL))(*((_QWORD *)a3 + 5), v15);
    if ( v3 < 9 || !StrToIntW(&a1[a2[9]]) )
      v9 = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a3 + 5) + 120LL))(*((_QWORD *)a3 + 5), v9);
    v16 = (const unsigned __int16 *)pv;
    *((_DWORD *)a3 + 8) = 1;
    v11 = _DDE_SaveLink(a3, v16);
    LocalFree(v7);
    CoTaskMemFree(pv);
  }
  if ( v11 < 0 )
    return 0;
  return v12;
}
