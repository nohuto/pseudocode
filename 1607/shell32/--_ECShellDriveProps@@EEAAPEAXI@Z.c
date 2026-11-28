/*
 * XREFs of ??_ECShellDriveProps@@EEAAPEAXI@Z @ 0x180311910
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CShellDriveProps *__fastcall CShellDriveProps::`vector deleting destructor'(CShellDriveProps *this, char a2)
{
  *(_QWORD *)this = &CShellDriveProps::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  *(_QWORD *)this = &CDriveProps::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
