/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804B5E18
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804B51E0 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x1802B4BA0 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1804B4080 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        PCWSTR pszPathIn,
        LPCWSTR *a2,
        const struct _ITEMID_CHILD *a3,
        IShellFolder *psf,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v9; // esi
  struct IBindCtx *v11; // r8
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v13; // rax
  PWSTR v14; // rax
  bool v15; // zf
  char *v16; // rdx
  _DWORD v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v21[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  v9 = 0;
  memset_0(a2, 0, 0x30uLL);
  if ( (unsigned int)SHGetAttributesWithBindCtx(psf, a3, v11, 0x10000) )
  {
    if ( DisplayNameOfW((CControlPanelCategoryFolder *)psf, a3, 0LL, pszSrch, 0x104u) >= 0 )
    {
      *a2 = StrDupW(pszSrch);
      PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszSrch);
      if ( (int)StringCchCatW(pszPathOut, 260LL, (char *)L".lnk") >= 0 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszPathOut, 0LL);
        lpVtbl = a5->lpVtbl;
        v20[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v20,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v20[0] )
          {
            v13 = a5->lpVtbl;
            v21[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v13->GetArguments)(a5, v21, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v20) >= 0 )
            {
              v9 = 1;
              if ( v21[0]
                && ((int)StringCchCatW(pszPathOut, 260LL, (char *)L" ") < 0
                 || (int)StringCchCatW(pszPathOut, 260LL, (char *)v21) < 0) )
              {
                return 0;
              }
              v14 = StrDupW(pszPathOut);
              pszPathOut[0] = 0;
              a2[1] = v14;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))a5->lpVtbl->GetWorkingDirectory)(
                a5,
                pszPathOut,
                260LL);
              if ( pszPathOut[0] )
              {
                if ( GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                  && (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)szShortPath) < 0 )
                {
                  return 0;
                }
              }
              a2[2] = StrDupW(pszPathOut);
              ((void (__fastcall *)(struct IShellLinkW *, _DWORD *))a5->lpVtbl->GetShowCmd)(a5, v18);
              v15 = v18[0] == 7;
              *((_DWORD *)a2 + 8) = 0;
              pszPathOut[0] = 0;
              *((_DWORD *)a2 + 9) = v15;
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
                v16 = (char *)a2[1];
                if ( !v16 )
                {
LABEL_22:
                  *((_WORD *)a2 + 20) = 0;
                  ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                  return v9;
                }
                ConstructIconPath(pszPathOut, v16, a2[2]);
              }
              if ( pszPathOut[0] )
                a2[3] = StrDupW(pszPathOut);
              goto LABEL_22;
            }
          }
        }
      }
    }
  }
  return v9;
}
