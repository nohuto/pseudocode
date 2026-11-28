/*
 * XREFs of DragQueryInfo @ 0x18019B940
 * Callers:
 *     ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z @ 0x1801E41EC (-Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z.c)
 *     TransferDelete @ 0x1801EE1AC (TransferDelete.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802BB538 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1803BC290 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     SHAlloc @ 0x18008C050 (SHAlloc.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

__int64 __fastcall DragQueryInfo(HGLOBAL hMem, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdx
  __int64 v7; // rax
  const CHAR *v8; // r12
  const CHAR *v9; // r8
  char *j; // rax
  SIZE_T v11; // rbp
  void *v12; // rax
  void *v13; // rsi
  _BYTE *i; // rsi
  int v15; // esi
  unsigned int v16; // eax
  int cchWideChar; // r15d
  WCHAR *lpWideCharStr; // rax
  WCHAR *v19; // rbp

  v2 = 0;
  if ( !hMem )
    return 0LL;
  if ( !a2 )
    return 0LL;
  if ( *(_DWORD *)a2 != 32 )
    return 0LL;
  v5 = (unsigned __int16 *)GlobalLock(hMem);
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = v5;
  if ( !v5 )
    return 0LL;
  if ( *v5 == 8 )
  {
    *(_DWORD *)(a2 + 4) = (__int16)v5[1];
    *(_DWORD *)(a2 + 8) = (__int16)v5[2];
    *(_DWORD *)(a2 + 12) = v5[3];
    *(_DWORD *)(a2 + 24) = 0;
    v7 = *v5;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = *((_DWORD *)v5 + 1);
    *(_DWORD *)(a2 + 8) = *((_DWORD *)v5 + 2);
    *(_DWORD *)(a2 + 12) = *((_DWORD *)v5 + 3);
    *(_DWORD *)(a2 + 24) = 0;
    v7 = *(unsigned int *)v5;
  }
  v8 = (char *)v6 + v7;
  v9 = (char *)v6 + v7;
  if ( *v6 == 8 || !*((_DWORD *)v6 + 4) )
  {
    for ( i = (char *)v6 + v7; *i || i[1]; ++i )
      ;
    v15 = (_DWORD)i - (_DWORD)v8;
    v16 = MultiByteToWideChar(0, 0, v9, v15 + 2, 0LL, 0);
    cchWideChar = v16;
    if ( v16 )
    {
      lpWideCharStr = (WCHAR *)SHAlloc(2LL * v16);
      v19 = lpWideCharStr;
      if ( lpWideCharStr )
      {
        MultiByteToWideChar(0, 0, v8, v15 + 2, lpWideCharStr, cchWideChar);
        *(_QWORD *)(a2 + 16) = v19;
      }
    }
  }
  else
  {
    for ( j = (char *)v6 + v7; *(_WORD *)j || *((_WORD *)j + 1); j += 2 )
      ;
    v11 = 2LL * ((unsigned int)((j - v9) >> 1) + 2);
    v12 = SHAlloc(v11);
    v13 = v12;
    if ( v12 )
    {
      memcpy_0(v12, v8, v11);
      *(_QWORD *)(a2 + 16) = v13;
    }
  }
  GlobalUnlock(hMem);
  LOBYTE(v2) = *(_QWORD *)(a2 + 16) != 0LL;
  return v2;
}
