/*
 * XREFs of ?_LoadResource@CFileSysItemString@@IEAAHXZ @ 0x180097CC8
 * Callers:
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180460A98 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 * Callees:
 *     ?_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z @ 0x180098374 (-_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileSysItemString::_LoadResource(CFileSysItemString *this, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  WCHAR pszSource[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  if ( CFileSysItemString::_ResourceName(this, pszSource, a3)
    && SHLoadIndirectString(pszSource, (PWSTR)this + 318, 0x104u, 0LL) >= 0 )
  {
    v4 = 1;
    *((_DWORD *)this + 158) = 2;
  }
  return v4;
}
