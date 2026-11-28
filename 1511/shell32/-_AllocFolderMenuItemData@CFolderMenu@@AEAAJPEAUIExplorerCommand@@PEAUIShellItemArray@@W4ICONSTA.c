/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x180215AD8
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18037585C (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F59C0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(HBITMAP *a1, __int64 *a2, __int64 a3, int a4, _QWORD *a5)
{
  int v6; // ebp
  char *v7; // rsi
  _BYTE *v8; // r13
  PCWSTR *v9; // rdi
  const WCHAR *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  HBITMAP *v20; // rbx
  LPWSTR v21; // rcx
  unsigned int v24; // [rsp+30h] [rbp-68h]
  void *v25; // [rsp+38h] [rbp-60h] BYREF
  HBITMAP *v26; // [rsp+40h] [rbp-58h]
  LPWSTR pszIconFile; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(pszIconFile) = a4;
  v26 = a1;
  *a5 = 0LL;
  v6 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, &v25);
  if ( v6 >= 0 )
  {
    v7 = (char *)v25;
    v8 = (char *)v25 + 72;
    (*(void (__fastcall **)(__int64 *, char *))(*a2 + 72))(a2, (char *)v25 + 72);
    (*(void (__fastcall **)(__int64 *, char *))(*a2 + 48))(a2, v7 + 56);
    (*(void (__fastcall **)(__int64 *, __int64, char *))(*a2 + 40))(a2, a3, v7 + 48);
    v9 = (PCWSTR *)(v7 + 40);
    if ( (*(int (__fastcall **)(__int64 *, __int64, char *))(*a2 + 24))(a2, a3, v7 + 40) >= 0 )
    {
      *(_DWORD *)v7 = -1441927155;
      if ( StrChrW(*v9, 0x26u) )
      {
        v10 = *v9;
      }
      else
      {
        v10 = (const WCHAR *)(v7 + 32);
        *((_WORD *)v7 + 16) = 38;
      }
      *((_QWORD *)v7 + 1) = v10;
      *((_DWORD *)v7 + 1) = lstrlenW(v10);
    }
    if ( (_DWORD)pszIconFile == 1 )
      goto LABEL_11;
    v11 = *((_QWORD *)v7 + 7) - UICID_DefaultVerb;
    if ( !v11 )
      v11 = *((_QWORD *)v7 + 8) - *((_QWORD *)&UICID_DefaultVerb + 1);
    if ( !v11 )
    {
LABEL_11:
      v12 = *a2;
      pszIconFile = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, LPWSTR *))(v12 + 32))(a2, a3, &pszIconFile) )
      {
        if ( (*v8 & 0x10) != 0 )
        {
          v20 = v26;
          if ( v26[16] || (int)LoadShield(v26 + 16) >= 0 )
            *((_QWORD *)v7 + 3) = v20[16];
        }
      }
      else
      {
        v13 = (*v8 & 0x10) != 0 ? 0xFFFFFE00 : 0;
        v14 = PathParseIconLocationW(pszIconFile);
        if ( Shell_GetCachedImageIndexW(pszIconFile, v14, v13 + 1024) != -1 )
        {
          v24 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15, v17) + 48);
          Global_WindowsStorage_Untyped_rgshil(v24, v18, v19);
          CreateBitmapFromIcon(0LL, (__int64)(v7 + 24));
        }
      }
      v21 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v21);
    }
    *((_QWORD *)v7 + 2) = a2;
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
    *a5 = v7;
  }
  return (unsigned int)v6;
}
