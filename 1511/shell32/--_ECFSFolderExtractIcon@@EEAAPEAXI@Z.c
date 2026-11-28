/*
 * XREFs of ??_ECFSFolderExtractIcon@@EEAAPEAXI@Z @ 0x18041E500
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSFolderExtractIcon *__fastcall CFSFolderExtractIcon::`vector deleting destructor'(
        CFSFolderExtractIcon *this,
        char a2)
{
  *(_QWORD *)this = &CFSFolderExtractIcon::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CFSFolderExtractIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 3) = &CFSFolderExtractIcon::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 5));
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
