/*
 * XREFs of ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x180134E20
 * Callers:
 *     sub_180136330 @ 0x180136330 (sub_180136330.c)
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x180139F58 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x180134DCC (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 */

CACBackgroundJobInitData *__fastcall CACBackgroundJobInitData::`scalar deleting destructor'(
        CACBackgroundJobInitData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
    CloseHandle(v4);
  CoTaskMemFree(*((LPVOID *)this + 1));
  SafeRelease<IEnumString>((CACLIShellFolder **)this + 3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
