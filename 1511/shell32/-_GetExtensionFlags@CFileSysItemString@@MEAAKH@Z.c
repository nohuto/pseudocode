/*
 * XREFs of ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x180461890
 * Callers:
 *     <none>
 * Callees:
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     GetCLSIDExtensionForName @ 0x180244704 (GetCLSIDExtensionForName.c)
 *     ShowSuperHidden @ 0x1802480AC (ShowSuperHidden.c)
 */

__int64 __fastcall CFileSysItemString::_GetExtensionFlags(CFileSysItemString *this, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // r9d
  const unsigned __int16 *v8; // rax

  v4 = 0;
  if ( (unsigned int)ShowSuperHidden()
    || (v8 = CFileSysItemString::FSName(this, v5, v6, v7), !(unsigned int)GetCLSIDExtensionForName((__int64)v8, a2, 0LL)) )
  {
    if ( a2 )
      return 0x8000000;
  }
  else
  {
    return 0x10000000;
  }
  return v4;
}
