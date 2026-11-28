/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18024FDCC
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18044A300 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     PathIsBinaryExe @ 0x1800B7AE8 (PathIsBinaryExe.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800C3DA8 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::PathIsRegisteredProgram(const WCHAR **this)
{
  unsigned int v2; // ebx
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned int)PathIsBinaryExe(this[4]) )
    return (unsigned int)CAppPathReader::PathToAppPath((CAppPathReader *)this, v4) != 0;
  return v2;
}
