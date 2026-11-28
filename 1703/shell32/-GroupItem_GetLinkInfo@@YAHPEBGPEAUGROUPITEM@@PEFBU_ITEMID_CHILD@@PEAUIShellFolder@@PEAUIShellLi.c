/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18042FED4
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18042F254 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x180203BB0 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x18042DF44 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        PCWSTR pszPathIn,
        LPCWSTR *a2,
        const ITEMIDLIST *a3,
        struct IShellFolder *a4,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v9; // r14d
  struct IBindCtx *v11; // r8
  __int64 v12; // rax
  WCHAR *v13; // rcx
  int v14; // edi
  int v15; // ecx
  __int64 v16; // rdx
  WCHAR *v17; // rax
  int v18; // r10d
  __int64 v19; // rcx
  __int64 v20; // r8
  char *v21; // rdx
  WCHAR v22; // r9
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v24; // rax
  __int64 v25; // rax
  WCHAR *v26; // rcx
  __int64 v27; // rdx
  WCHAR *v28; // rax
  int v29; // r10d
  __int64 v30; // rcx
  __int64 v31; // r8
  char *v32; // rdx
  WCHAR v33; // r9
  PWSTR v34; // rax
  bool v35; // zf
  char *v36; // rdx
  int v38[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v40[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v41[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  v9 = 0;
  memset_0(a2, 0, 0x30uLL);
  if ( (unsigned int)SHGetAttributesWithBindCtx(a4, a3, v11, 0x10000)
    && DisplayNameOfW((CControlPanelCategoryFolder *)a4, (const struct _ITEMID_CHILD *)a3, 0LL, pszSrch, 0x104u) >= 0 )
  {
    *a2 = StrDupW(pszSrch);
    PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszSrch);
    v12 = 260LL;
    v13 = pszPathOut;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = -2147024809;
    v15 = -2147024809;
    if ( v12 )
    {
      v15 = 0;
      v16 = 260 - v12;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v15 >= 0 )
    {
      v17 = &pszPathOut[v16];
      v18 = 0;
      v19 = 260 - v16;
      if ( v16 == 260 )
        goto LABEL_17;
      v20 = 2147483646LL;
      v21 = (char *)((char *)L".lnk" - (char *)v17);
      while ( v20 )
      {
        v22 = *(WCHAR *)((char *)v17 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v17 = v22;
        --v20;
        ++v17;
        if ( !--v19 )
          goto LABEL_17;
      }
      if ( !v19 )
      {
LABEL_17:
        --v17;
        v18 = -2147024774;
      }
      *v17 = 0;
      if ( v18 >= 0 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszPathOut, 0LL);
        lpVtbl = a5->lpVtbl;
        v40[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v40,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v40[0] )
          {
            v24 = a5->lpVtbl;
            v41[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v24->GetArguments)(a5, v41, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v40) >= 0 )
            {
              v9 = 1;
              if ( !v41[0] )
                goto LABEL_43;
              v25 = 260LL;
              v26 = pszPathOut;
              do
              {
                if ( !*v26 )
                  break;
                ++v26;
                --v25;
              }
              while ( v25 );
              if ( v25 )
              {
                v14 = 0;
                v27 = 260 - v25;
              }
              else
              {
                v27 = 0LL;
              }
              if ( v14 >= 0 )
              {
                v28 = &pszPathOut[v27];
                v29 = 0;
                v30 = 260 - v27;
                if ( v27 == 260 )
                  goto LABEL_37;
                v31 = 2147483646LL;
                v32 = (char *)((char *)L" " - (char *)v28);
                while ( v31 )
                {
                  v33 = *(WCHAR *)((char *)v28 + (_QWORD)v32);
                  if ( !v33 )
                    break;
                  *v28 = v33;
                  --v31;
                  ++v28;
                  if ( !--v30 )
                    goto LABEL_37;
                }
                if ( !v30 )
                {
LABEL_37:
                  --v28;
                  v29 = -2147024774;
                }
                *v28 = 0;
                if ( v29 >= 0 && (int)StringCchCatW(pszPathOut, 260LL, (char *)v41) >= 0 )
                {
LABEL_43:
                  v34 = StrDupW(pszPathOut);
                  pszPathOut[0] = 0;
                  a2[1] = v34;
                  ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))a5->lpVtbl->GetWorkingDirectory)(
                    a5,
                    pszPathOut,
                    260LL);
                  if ( !pszPathOut[0]
                    || !GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                    || (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)szShortPath) >= 0 )
                  {
                    a2[2] = StrDupW(pszPathOut);
                    ((void (__fastcall *)(struct IShellLinkW *, int *))a5->lpVtbl->GetShowCmd)(a5, v38);
                    v35 = v38[0] == 7;
                    *((_DWORD *)a2 + 8) = 0;
                    pszPathOut[0] = 0;
                    *((_DWORD *)a2 + 9) = v35;
                    ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, LPCWSTR *))a5->lpVtbl->GetIconLocation)(
                      a5,
                      pszPathOut,
                      260LL,
                      a2 + 4);
                    if ( *((int *)a2 + 8) < 0 )
                      *((_DWORD *)a2 + 8) = 0;
                    if ( pszPathOut[0] )
                    {
                      PathGetShortPath(pszPathOut);
                    }
                    else
                    {
                      v36 = (char *)a2[1];
                      if ( !v36 )
                      {
LABEL_52:
                        *((_WORD *)a2 + 20) = 0;
                        ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                        return v9;
                      }
                      ConstructIconPath(pszPathOut, v36, a2[2]);
                    }
                    if ( pszPathOut[0] )
                      a2[3] = StrDupW(pszPathOut);
                    goto LABEL_52;
                  }
                }
              }
              return 0;
            }
          }
        }
      }
    }
  }
  return v9;
}
