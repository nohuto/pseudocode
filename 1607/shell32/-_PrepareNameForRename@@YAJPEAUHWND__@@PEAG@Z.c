/*
 * XREFs of ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x180189C24
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 * Callees:
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?_CheckPortName@@YAJPEBG@Z @ 0x180189CA4 (-_CheckPortName@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _PrepareNameForRename(HWND hWnd, unsigned __int16 *a2)
{
  signed int v4; // edi
  PWSTR v5; // rax
  PWSTR v6; // rsi
  PWSTR v8; // rax
  PWSTR v9; // rbx
  HINSTANCE v10; // rax
  HMODULE v11; // [rsp+40h] [rbp-38h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-30h] BYREF

  if ( !*a2 )
    return 2147943623LL;
  v4 = _CheckPortName(a2);
  if ( v4 < 0 )
  {
    if ( FormatMessageW(0x1300u, 0LL, v4, 0, Buffer, 0, 0LL) )
    {
      v11 = 0LL;
      v10 = Shell32Instance::get((Shell32Instance *)&v11);
      ShellMessageBoxW(v10, hWnd, *(LPCWSTR *)Buffer, (LPCWSTR)0x1034, 0x10u);
      LocalFree(*(HLOCAL *)Buffer);
      Shell32Instance::~Shell32Instance(&v11);
    }
  }
  else
  {
    v5 = StrChrW(a2, 0x22u);
    v6 = v5;
    if ( v5 )
    {
      v8 = StrChrW(v5 + 1, 0x22u);
      v9 = v8;
      if ( v8 )
      {
        if ( !StrChrW(v8 + 1, 0x22u) )
        {
          *v6 = 8220;
          *v9 = 8221;
        }
      }
    }
  }
  return (unsigned int)v4;
}
