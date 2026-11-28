/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1801F99E4
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803BB5A0 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?OnExtList@@YAHPEBG0@Z @ 0x18002AB74 (-OnExtList@@YAHPEBG0@Z.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800FF7E8 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::PathIsRegisteredProgram(LPCWSTR *this)
{
  const WCHAR *ExtensionW; // rax
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  ExtensionW = PathFindExtensionW(this[4]);
  v3 = 0;
  if ( (unsigned int)OnExtList(L".exe", ExtensionW) )
    return (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, v5) != 0;
  return v3;
}
