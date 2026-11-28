/*
 * XREFs of ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802149C8
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802858B0 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     GetFolderType @ 0x180057B74 (GetFolderType.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     ILIsEqualByPath @ 0x18015B21C (ILIsEqualByPath.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18023F8A0 (-ShouldUseStorageProviderViews@@YA_NPEBG@Z.c)
 *     ILIsParentByPath @ 0x18027FEC4 (ILIsParentByPath.c)
 */

void __fastcall CFolderCustomize::_FillTemplateComboBox(LPCITEMIDLIST *this, HWND a2)
{
  GUID *FolderType; // rax
  int v5; // r9d
  GUID **v6; // rdi
  int v7; // ecx
  GUID **v8; // rdx
  __int64 v9; // rax
  int v10; // r14d
  int v11; // esi
  __int64 v12; // r15
  LPARAM v13; // r12
  bool v14; // bl
  __int64 v15; // rax
  int v16; // eax
  char v17; // [rsp+20h] [rbp-E0h]
  GUID value; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  GUID v21; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[104]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+130h] [rbp+30h] BYREF

  SendMessageW(a2, 0xBu, 0LL, 0LL);
  v17 = 0;
  if ( SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2) )
    v17 = ShouldUseStorageProviderViews(pszPath);
  FolderType = GetFolderType(&value, 0LL, pszPath, this[3]);
  v5 = 0;
  v6 = &off_180680348;
  v7 = 0;
  v8 = &off_180680348;
  v21 = *FolderType;
  while ( 1 )
  {
    v9 = *(_QWORD *)&(*v8)->Data1 - *(_QWORD *)&v21.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)(*v8)->Data4 - *(_QWORD *)v21.Data4;
    if ( !v9 )
      break;
    ++v7;
    v8 += 3;
    if ( (unsigned __int64)v7 >= 0xB )
      goto LABEL_10;
  }
  v5 = v7;
LABEL_10:
  v10 = 0;
  v11 = 0;
  *(_QWORD *)&v21.Data1 = v5;
  v12 = 0LL;
  v13 = 0LL;
  do
  {
    if ( *((_BYTE *)v6 + 8) == v17 )
    {
      v14 = 1;
      v15 = *(_QWORD *)&(*v6)->Data1 - *(_QWORD *)&FOLDERTYPEID_Contacts.Data1;
      if ( !v15 )
        v15 = *(_QWORD *)(*v6)->Data4 - *(_QWORD *)FOLDERTYPEID_Contacts.Data4;
      if ( !v15 )
      {
        v14 = 0;
        if ( SHGetKnownFolderIDList(&FOLDERID_Contacts, 0, 0LL, &ppidl) >= 0 )
        {
          v14 = (unsigned int)ILIsEqualByPath(ppidl, this[3])
             || (unsigned int)ILIsParentByPath(ppidl, this[3], 1LL)
             || (unsigned int)ILIsParentByPath(ppidl, this[3], 0LL);
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      v14 = 0;
    }
    if ( v14 )
    {
      LoadStringW(g_hinst, *((_DWORD *)v6 - 2), Buffer, 100);
      v16 = SendMessageW(a2, 0x143u, 0LL, (LPARAM)Buffer);
      if ( v16 != -1 )
      {
        if ( v12 == *(_QWORD *)&v21.Data1 )
          v10 = v16;
        SendMessageW(a2, 0x151u, v16, v13);
      }
    }
    ++v11;
    ++v12;
    v13 = v11;
    v6 += 3;
  }
  while ( (unsigned __int64)v11 < 0xB );
  SendMessageW(a2, 0x14Eu, v10, 0LL);
  SendMessageW(a2, 0xBu, 1uLL, 0LL);
  InvalidateRect(a2, 0LL, 1);
}
