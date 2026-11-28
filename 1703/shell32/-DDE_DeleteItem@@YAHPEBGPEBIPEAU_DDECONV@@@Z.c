/*
 * XREFs of ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042E520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHDeleteFilePidl @ 0x18019E3B4 (SHDeleteFilePidl.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x1804309BC (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 */

__int64 __fastcall DDE_DeleteItem(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  WCHAR *v8; // rcx
  int v9; // esi
  int v10; // edx
  __int64 v11; // rcx
  WCHAR *v12; // rax
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // r10
  WCHAR v17; // cx
  WCHAR *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r8d
  WCHAR *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  char *v25; // rcx
  WCHAR v26; // r9
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-258h] BYREF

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
  v9 = -2147024809;
  v10 = -2147024809;
  if ( v7 )
  {
    v10 = 0;
    v11 = 260 - v7;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v10 >= 0 )
  {
    v12 = &pszPathOut[v11];
    v13 = 0;
    v14 = 260 - v11;
    if ( v11 == 260 )
      goto LABEL_16;
    v15 = 2147483646LL;
    v16 = (char *)((char *)L".lnk" - (char *)v12);
    while ( v15 )
    {
      v17 = *(WCHAR *)((char *)v12 + (_QWORD)v16);
      if ( !v17 )
        break;
      *v12 = v17;
      --v15;
      ++v12;
      if ( !--v14 )
        goto LABEL_16;
    }
    if ( !v14 )
    {
LABEL_16:
      --v12;
      v13 = -2147024774;
    }
    *v12 = 0;
    if ( v13 >= 0 )
      v6 = SHDeleteFilePidl(pszPathOut);
  }
  PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
  v18 = pszPathOut;
  v19 = 260LL;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v19;
  }
  while ( v19 );
  if ( v19 )
  {
    v9 = 0;
    v20 = 260 - v19;
  }
  else
  {
    v20 = 0LL;
  }
  if ( v9 < 0 )
    return v6;
  v21 = 0;
  v22 = &pszPathOut[v20];
  v23 = 260 - v20;
  if ( 260 == v20 )
    goto LABEL_33;
  v24 = 2147483646LL;
  v25 = (char *)((char *)L".pif" - (char *)v22);
  while ( v24 )
  {
    v26 = *(WCHAR *)((char *)v22 + (_QWORD)v25);
    if ( !v26 )
      break;
    *v22 = v26;
    --v24;
    ++v22;
    if ( !--v23 )
      goto LABEL_33;
  }
  if ( !v23 )
  {
LABEL_33:
    --v22;
    v21 = -2147024774;
  }
  *v22 = 0;
  if ( v21 < 0 )
    return v6;
  else
    return v6 | DeleteFileW(pszPathOut);
}
