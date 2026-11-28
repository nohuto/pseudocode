/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180133A00
 * Callers:
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x180132AC4 (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 * Callees:
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1801335E0 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180133AB4 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18033B30C (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 */

HRESULT __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  HRESULT result; // eax
  WCHAR psz[520]; // [rsp+20h] [rbp-438h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  *a3 = 0LL;
  if ( (*((_BYTE *)this + 628) & 0x40) != 0
    && !(unsigned int)CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
  {
    goto LABEL_7;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    CACLIShellFolder::_TryNextPath(this);
    if ( !*((_QWORD *)this + 7) )
      return 1;
  }
  result = CACLIShellFolder::_GetNextWrapper(this, psz, (unsigned int)a3);
  if ( !result )
  {
LABEL_7:
    result = SHStrDupW(psz, a3);
    if ( !result )
    {
      if ( a4 )
        *a4 = 1;
    }
  }
  return result;
}
