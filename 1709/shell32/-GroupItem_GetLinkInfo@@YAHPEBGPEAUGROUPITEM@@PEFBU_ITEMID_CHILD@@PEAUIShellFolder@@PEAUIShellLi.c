/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18042CD54
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18042C0D4 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x180204BB0 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x18042ADE4 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        PCWSTR pszPathIn,
        LPCWSTR *a2,
        const ITEMIDLIST *a3,
        struct IShellFolder *a4,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v9; // esi
  struct IBindCtx *v11; // r8
  __int64 v12; // rax
  WCHAR *v13; // rcx
  __int64 v14; // rdx
  WCHAR *v15; // rax
  int v16; // r10d
  __int64 v17; // rcx
  __int64 v18; // r8
  char *v19; // rdx
  WCHAR v20; // r9
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v22; // rax
  __int64 v23; // rax
  WCHAR *v24; // rcx
  __int64 v25; // rdx
  WCHAR *v26; // rax
  int v27; // r10d
  __int64 v28; // rcx
  __int64 v29; // r8
  char *v30; // rdx
  WCHAR v31; // r9
  PWSTR v32; // rax
  bool v33; // zf
  char *v34; // rdx
  unsigned int v36[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v38[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v39[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  v9 = 0;
  memset_0(a2, 0, 0x30uLL);
  v36[0] = 0;
  _GetAttributesFromFolderAndIDList(a4, a3, v11, 0x10000, v36);
  if ( v36[0]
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
    v14 = v12 ? 260 - v12 : 0LL;
    if ( v12 )
    {
      v15 = &pszPathOut[v14];
      v16 = 0;
      v17 = 260 - v14;
      if ( v14 == 260 )
        goto LABEL_17;
      v18 = 2147483646LL;
      v19 = (char *)((char *)L".lnk" - (char *)v15);
      while ( v18 )
      {
        v20 = *(WCHAR *)((char *)v15 + (_QWORD)v19);
        if ( !v20 )
          break;
        *v15 = v20;
        --v18;
        ++v15;
        if ( !--v17 )
          goto LABEL_17;
      }
      if ( !v17 )
      {
LABEL_17:
        --v15;
        v16 = -2147024774;
      }
      *v15 = 0;
      if ( v16 >= 0 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszPathOut, 0LL);
        lpVtbl = a5->lpVtbl;
        v38[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v38,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v38[0] )
          {
            v22 = a5->lpVtbl;
            v39[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v22->GetArguments)(a5, v39, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v38) >= 0 )
            {
              v9 = 1;
              if ( !v39[0] )
                goto LABEL_43;
              v23 = 260LL;
              v24 = pszPathOut;
              do
              {
                if ( !*v24 )
                  break;
                ++v24;
                --v23;
              }
              while ( v23 );
              v25 = v23 ? 260 - v23 : 0LL;
              if ( v23 )
              {
                v26 = &pszPathOut[v25];
                v27 = 0;
                v28 = 260 - v25;
                if ( v25 == 260 )
                  goto LABEL_37;
                v29 = 2147483646LL;
                v30 = (char *)((char *)L" " - (char *)v26);
                while ( v29 )
                {
                  v31 = *(WCHAR *)((char *)v26 + (_QWORD)v30);
                  if ( !v31 )
                    break;
                  *v26 = v31;
                  --v29;
                  ++v26;
                  if ( !--v28 )
                    goto LABEL_37;
                }
                if ( !v28 )
                {
LABEL_37:
                  --v26;
                  v27 = -2147024774;
                }
                *v26 = 0;
                if ( v27 >= 0 && (int)StringCchCatW(pszPathOut, 260LL, (char *)v39) >= 0 )
                {
LABEL_43:
                  v32 = StrDupW(pszPathOut);
                  pszPathOut[0] = 0;
                  a2[1] = v32;
                  ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))a5->lpVtbl->GetWorkingDirectory)(
                    a5,
                    pszPathOut,
                    260LL);
                  if ( !pszPathOut[0]
                    || !GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                    || (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)szShortPath) >= 0 )
                  {
                    a2[2] = StrDupW(pszPathOut);
                    ((void (__fastcall *)(struct IShellLinkW *, unsigned int *))a5->lpVtbl->GetShowCmd)(a5, v36);
                    v33 = v36[0] == 7;
                    *((_DWORD *)a2 + 8) = 0;
                    pszPathOut[0] = 0;
                    *((_DWORD *)a2 + 9) = v33;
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
                      v34 = (char *)a2[1];
                      if ( !v34 )
                      {
LABEL_52:
                        *((_WORD *)a2 + 20) = 0;
                        ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                        return v9;
                      }
                      ConstructIconPath(pszPathOut, v34, a2[2]);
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
