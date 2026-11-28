/*
 * XREFs of ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042B3C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHDeleteFilePidl @ 0x180199E10 (SHDeleteFilePidl.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x18042D84C (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 */

__int64 __fastcall DDE_DeleteItem(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // r10
  WCHAR v15; // cx
  WCHAR *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r8d
  WCHAR *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  char *v23; // rcx
  WCHAR v24; // r9
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = 0;
  if ( *a2 != 1 )
    return 0LL;
  _CheckForCurrentGroup(a3);
  *((_DWORD *)a3 + 8) = 1;
  PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
  v7 = 260LL;
  v8 = pszPathOut;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  if ( v7 )
    v9 = 260 - v7;
  else
    v9 = 0LL;
  if ( v7 )
  {
    v10 = &pszPathOut[v9];
    v11 = 0;
    v12 = 260 - v9;
    if ( v9 == 260 )
      goto LABEL_16;
    v13 = 2147483646LL;
    v14 = (char *)((char *)L".lnk" - (char *)v10);
    while ( v13 )
    {
      v15 = *(WCHAR *)((char *)v10 + (_QWORD)v14);
      if ( !v15 )
        break;
      *v10 = v15;
      --v13;
      ++v10;
      if ( !--v12 )
        goto LABEL_16;
    }
    if ( !v12 )
    {
LABEL_16:
      --v10;
      v11 = -2147024774;
    }
    *v10 = 0;
    if ( v11 >= 0 )
      v6 = SHDeleteFilePidl(pszPathOut);
  }
  PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
  v16 = pszPathOut;
  v17 = 260LL;
  do
  {
    if ( !*v16 )
      break;
    ++v16;
    --v17;
  }
  while ( v17 );
  if ( v17 )
    v18 = 260 - v17;
  else
    v18 = 0LL;
  if ( !v17 )
    return v6;
  v19 = 0;
  v20 = &pszPathOut[v18];
  v21 = 260 - v18;
  if ( 260 == v18 )
    goto LABEL_33;
  v22 = 2147483646LL;
  v23 = (char *)((char *)L".pif" - (char *)v20);
  while ( v22 )
  {
    v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
    if ( !v24 )
      break;
    *v20 = v24;
    --v22;
    ++v20;
    if ( !--v21 )
      goto LABEL_33;
  }
  if ( !v21 )
  {
LABEL_33:
    --v20;
    v19 = -2147024774;
  }
  *v20 = 0;
  if ( v19 >= 0 )
    return v6 | DeleteFileW(pszPathOut);
  else
    return v6;
}
