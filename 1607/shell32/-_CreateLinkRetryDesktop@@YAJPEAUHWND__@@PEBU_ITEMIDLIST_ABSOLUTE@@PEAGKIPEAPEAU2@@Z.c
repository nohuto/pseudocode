/*
 * XREFs of ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x1802E094C
 * Callers:
 *     SHCreateLinksEx @ 0x1802E1780 (SHCreateLinksEx.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     CreateLinkToPidl @ 0x1802E10B0 (CreateLinkToPidl.c)
 */

__int64 __fastcall _CreateLinkRetryDesktop(
        HWND hWnd,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char *a3,
        __int64 a4,
        unsigned int a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  int LinkToPidl; // edi
  int v10; // esi
  HINSTANCE v11; // rax
  HINSTANCE v12; // rax
  HMODULE v14[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-258h] BYREF

  LinkToPidl = -2147467259;
  if ( a6 )
    *a6 = 0LL;
  if ( !*(_WORD *)a3 || (a5 & 4) == 0 || (LinkToPidl = CreateLinkToPidl((unsigned __int16 *)a2, a5), LinkToPidl < 0) )
  {
    v14[0] = 0LL;
    v10 = 7;
    if ( (a5 & 4) != 0 )
    {
      if ( (int)SHGetFolderPathEx(&FOLDERID_Desktop, 0LL, 0LL, String1, 260) >= 0 )
      {
        if ( lstrcmpiW(String1, (LPCWSTR)a3) )
        {
          v11 = Shell32Instance::get((Shell32Instance *)v14);
          v10 = ShellMessageBoxW(v11, hWnd, (LPCWSTR)0x2215, (LPCWSTR)0x1039, 0x34u);
          if ( v10 == 6 )
          {
            StringCchCopyW(a3, 260LL, (char *)String1);
            goto LABEL_13;
          }
        }
      }
    }
    else if ( (int)SHGetFolderPathEx(&FOLDERID_Desktop, 0LL, 0LL, a3, 260) >= 0 )
    {
      v10 = 6;
LABEL_13:
      if ( *(_WORD *)a3 )
        LinkToPidl = CreateLinkToPidl((unsigned __int16 *)a2, a5);
    }
    if ( LinkToPidl < 0 && v10 != 7 )
    {
      v12 = Shell32Instance::get((Shell32Instance *)v14);
      ShellMessageBoxW(v12, hWnd, (LPCWSTR)0x2219, (LPCWSTR)0x1039, 0x40u);
    }
    Shell32Instance::~Shell32Instance(v14);
  }
  return (unsigned int)LinkToPidl;
}
