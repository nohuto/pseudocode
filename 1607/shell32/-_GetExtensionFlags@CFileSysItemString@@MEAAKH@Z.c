/*
 * XREFs of ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x180175A00
 * Callers:
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 * Callees:
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     GetCLSIDExtensionForName @ 0x1801894E0 (GetCLSIDExtensionForName.c)
 *     ShowSuperHidden @ 0x18018CBD0 (ShowSuperHidden.c)
 */

__int64 __fastcall CFileSysItemString::_GetExtensionFlags(CFileSysItemString *this, unsigned int a2)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // rax

  v4 = 0;
  if ( !(unsigned int)ShowSuperHidden()
    && (v5 = CFileSysItemString::FSName(this), (unsigned int)GetCLSIDExtensionForName(v5, a2, 0LL)) )
  {
    return 0x10000000;
  }
  else if ( a2 )
  {
    return 0x8000000;
  }
  return v4;
}
