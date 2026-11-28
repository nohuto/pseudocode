/*
 * XREFs of ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800D6A58
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D6AE0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x1800D586C (-StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D5A3C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5C3C (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800D62EC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseDesktop(LPCWSTR *this, PCWSTR psz2)
{
  __int64 v4; // rdx
  int CanContinue; // ebx
  const WCHAR *v6; // r14
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // r9
  int v11; // [rsp+40h] [rbp-38h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    v6 = psz2 + 1;
    if ( *psz2 != 92 )
      v6 = psz2;
    if ( !(unsigned int)StrCmpIWithRoot(v6, v4, (unsigned __int16 **)this + 5) )
    {
      v8 = &v6[lstrlenW(this[5])];
      v9 = v8 + 1;
      if ( *v8 != 92 )
        v9 = v8;
      if ( *v9 )
        return (unsigned int)CShellUrl::_ParseRelativePidl(
                               (CShellUrl *)this,
                               v9,
                               &v11,
                               (__int64)v9,
                               (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                               0,
                               1);
      else
        return (unsigned int)CShellUrl::_SetPidl((CShellUrl *)this, &c_idlDesktop);
    }
  }
  return (unsigned int)CanContinue;
}
