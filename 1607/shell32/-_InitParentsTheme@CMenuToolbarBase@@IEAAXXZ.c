/*
 * XREFs of ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x180055DDC
 * Callers:
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x180055844 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180055C80 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CMenuToolbarBase::_InitParentsTheme(CMenuToolbarBase *this)
{
  HWND v2; // rcx
  int v3; // eax
  HWND Parent; // rax
  HWND v5; // rbx
  WCHAR ClassName[200]; // [rsp+20h] [rbp-1A8h] BYREF

  if ( *((_QWORD *)this + 3) && (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 2);
    while ( 1 )
    {
      Parent = GetParent(v2);
      v5 = Parent;
      if ( !Parent )
        break;
      GetClassNameW(Parent, ClassName, 200);
      v3 = StrCmpW(ClassName, L"BaseBar");
      v2 = v5;
      if ( !v3 )
      {
        SetWindowTheme(v5, *((LPCWSTR *)this + 3), 0LL);
        *((_QWORD *)this + 14) = v5;
        return;
      }
    }
  }
}
