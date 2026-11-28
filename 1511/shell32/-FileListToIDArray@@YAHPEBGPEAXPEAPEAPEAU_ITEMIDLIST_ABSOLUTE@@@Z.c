/*
 * XREFs of ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180448448
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x18044BF50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CountFiles @ 0x180243D70 (CountFiles.c)
 *     SHSimpleIDListFromPath @ 0x180247B70 (SHSimpleIDListFromPath.c)
 *     ?_MapName@@YAXPEAXPEAGH@Z @ 0x18044B7B4 (-_MapName@@YAXPEAXPEAGH@Z.c)
 */

__int64 __fastcall FileListToIDArray(char *a1, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  unsigned int v4; // esi
  char *v6; // rbx
  int v7; // eax
  void *v8; // rcx
  __int64 v9; // rbp
  SIZE_T v10; // rax
  unsigned __int64 v11; // kr00_8
  _QWORD *v12; // r14
  __int64 v13; // rdi
  int v14; // r8d
  __int64 v15; // rcx
  void *v17; // [rsp+20h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v6 = a1;
  v7 = CountFiles(a1);
  if ( v7 > 0 )
  {
    v9 = v7;
    v11 = v7;
    v10 = 8LL * v7;
    v17 = 0LL;
    if ( is_mul_ok(v11, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v8, 64, v10, &v17) >= 0 )
    {
      v12 = v17;
      *a3 = (struct _ITEMIDLIST_ABSOLUTE **)v17;
      if ( *(_WORD *)v6 )
      {
        v13 = 0LL;
        do
        {
          if ( v13 >= v9 )
            break;
          StringCchCopyW((char *)pszPath, 260LL, v6);
          _MapName(hdsa, pszPath, v14);
          v12[v13] = SHSimpleIDListFromPath(pszPath);
          v15 = -1LL;
          do
            ++v15;
          while ( *(_WORD *)&v6[2 * v15] );
          ++v4;
          v6 += 2 * v15 + 2;
          ++v13;
        }
        while ( *(_WORD *)v6 );
      }
    }
  }
  return v4;
}
