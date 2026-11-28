/*
 * XREFs of ?get_Name@CFolderItemVerb@@UEAAJPEAPEAG@Z @ 0x180505DD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderItemVerb::get_Name(CFolderItemVerb *this, unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  GetMenuStringW(*(HMENU *)(*((_QWORD *)this + 9) + 88LL), *((_DWORD *)this + 20), String, 260, 0);
  v4 = SysAllocString(String);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
