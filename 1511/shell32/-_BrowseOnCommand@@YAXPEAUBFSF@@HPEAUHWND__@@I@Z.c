/*
 * XREFs of ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x1802907E4
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180290140 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x18028F224 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x18028F518 (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x18028FC34 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

void __fastcall _BrowseOnCommand(struct BFSF *a1, int a2, HWND a3, int a4)
{
  int v5; // edx
  int v6; // edx
  HWND v7; // rcx
  HWND v8; // rcx
  INT_PTR v9; // rdx
  BOOL v10; // r14d
  struct _TREEITEM *v11; // rbx
  ITEMIDLIST *v12; // rax
  HWND v13; // rcx
  const WCHAR *v14; // rax
  bool v15; // zf
  __int64 v16; // rdx
  char *v17; // rcx
  LPCWSTR v18; // rax
  void *v19; // r8
  int *v20; // rcx
  WCHAR String[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam[3]; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR lpString2; // [rsp+50h] [rbp-B0h]
  int v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+5Ch] [rbp-A4h]
  WCHAR String1[264]; // [rsp+70h] [rbp-90h] BYREF
  CHAR pszDst[272]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR v28[264]; // [rsp+390h] [rbp+290h] BYREF
  char v29; // [rsp+5A0h] [rbp+4A0h] BYREF

  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 14146 && a4 == 768 )
      {
        v7 = (HWND)*((_QWORD *)a1 + 8);
        String[0] = 1;
        GetDlgItemTextW(v7, 14148, String, 4);
        DlgEnableOk(*((HWND *)a1 + 8), String[0]);
      }
      return;
    }
    v8 = (HWND)*((_QWORD *)a1 + 8);
    v9 = 0LL;
LABEL_21:
    EndDialog(v8, v9);
    return;
  }
  v10 = 1;
  v11 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 9uLL, 0LL);
  v12 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v11);
  v13 = (HWND)*((_QWORD *)a1 + 9);
  *((_QWORD *)a1 + 13) = v12;
  lParam[1] = (LPARAM)v11;
  v14 = (const WCHAR *)&v29;
  LODWORD(lParam[0]) = 3;
  v15 = *((_QWORD *)a1 + 2) == 0LL;
  v24 = 260;
  if ( !v15 )
    v14 = (const WCHAR *)*((_QWORD *)a1 + 2);
  lpString2 = v14;
  SendMessageW(v13, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( (*((_BYTE *)a1 + 40) & 0x10) != 0 )
  {
    GetWindowTextW(*((HWND *)a1 + 10), v28, 260);
    SHExpandEnvironmentStringsW(v28, String1, 260LL);
    if ( lstrcmpiW(String1, lpString2) )
    {
      if ( SHParseDisplayName(String1, 0LL, (LPITEMIDLIST *)String, 0, 0LL) < 0 )
      {
        if ( (*((_BYTE *)a1 + 40) & 0x20) != 0 )
        {
          CoTaskMemFree(*((LPVOID *)a1 + 13));
          v18 = lpString2;
          v19 = String1;
          *((_QWORD *)a1 + 13) = 0LL;
          *v18 = 0;
          v25 = -1;
          if ( !*((_DWORD *)a1 + 29) )
          {
            SHUnicodeToAnsi(String1, pszDst, 260);
            v19 = pszDst;
          }
          v10 = BFSFCallback(a1, (unsigned int)(*((_DWORD *)a1 + 29) != 0) + 3, (__int64)v19) == 0;
        }
      }
      else
      {
        CoTaskMemFree(*((LPVOID *)a1 + 13));
        v16 = v24;
        v17 = (char *)lpString2;
        *((_QWORD *)a1 + 13) = *(_QWORD *)String;
        StringCchCopyW(v17, v16, (char *)String1);
        v25 = -1;
      }
    }
  }
  v20 = (int *)*((_QWORD *)a1 + 3);
  if ( v20 )
    *v20 = v25;
  if ( v10 )
  {
    v8 = (HWND)*((_QWORD *)a1 + 8);
    v9 = 1LL;
    goto LABEL_21;
  }
}
