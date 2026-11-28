/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x18017B050
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180350298 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180016B58 (CreateBitmapFromIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180479208 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(HBITMAP *a1, __int64 *a2, __int64 a3, int a4, _QWORD *a5)
{
  int v7; // ebp
  char *v8; // rdi
  _BYTE *v9; // r12
  PCWSTR *v10; // rbx
  const WCHAR *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  HBITMAP *v21; // rbx
  LPWSTR v22; // rcx
  void *v24; // [rsp+30h] [rbp-58h] BYREF
  HBITMAP *v25; // [rsp+38h] [rbp-50h]
  LPWSTR pszIconFile; // [rsp+40h] [rbp-48h] BYREF

  LODWORD(pszIconFile) = a4;
  v25 = a1;
  *a5 = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, &v24);
  if ( v7 >= 0 )
  {
    v8 = (char *)v24;
    v9 = (char *)v24 + 72;
    (*(void (__fastcall **)(__int64 *, char *))(*a2 + 72))(a2, (char *)v24 + 72);
    (*(void (__fastcall **)(__int64 *, char *))(*a2 + 48))(a2, v8 + 56);
    (*(void (__fastcall **)(__int64 *, __int64, char *))(*a2 + 40))(a2, a3, v8 + 48);
    v10 = (PCWSTR *)(v8 + 40);
    if ( (*(int (__fastcall **)(__int64 *, __int64, char *))(*a2 + 24))(a2, a3, v8 + 40) >= 0 )
    {
      *(_DWORD *)v8 = -1441927155;
      if ( StrChrW(*v10, 0x26u) )
      {
        v11 = *v10;
      }
      else
      {
        v11 = (const WCHAR *)(v8 + 32);
        *((_WORD *)v8 + 16) = 38;
      }
      *((_QWORD *)v8 + 1) = v11;
      *((_DWORD *)v8 + 1) = lstrlenW(v11);
    }
    if ( (_DWORD)pszIconFile == 1 )
      goto LABEL_11;
    v12 = *((_QWORD *)v8 + 7) - UICID_DefaultVerb;
    if ( !v12 )
      v12 = *((_QWORD *)v8 + 8) - *((_QWORD *)&UICID_DefaultVerb + 1);
    if ( !v12 )
    {
LABEL_11:
      v13 = *a2;
      pszIconFile = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, LPWSTR *))(v13 + 32))(a2, a3, &pszIconFile) )
      {
        if ( (*v9 & 0x10) != 0 )
        {
          v21 = v25;
          if ( v25[16] || (int)LoadShield(v25 + 16) >= 0 )
            *((_QWORD *)v8 + 3) = v21[16];
        }
      }
      else
      {
        v14 = (*(_DWORD *)v9 & 0x10) != 0 ? 0xFFFFFE00 : 0;
        v15 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v15, v14 + 1024);
        if ( CachedImageIndexW != -1 )
        {
          LODWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v17, v16) + 56);
          HIDWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v24, v19) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v20, (const struct tagSIZE *)&v24, (_QWORD *)v8 + 3);
        }
      }
      v22 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v22);
    }
    *((_QWORD *)v8 + 2) = a2;
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
    *a5 = v8;
  }
  return (unsigned int)v7;
}
