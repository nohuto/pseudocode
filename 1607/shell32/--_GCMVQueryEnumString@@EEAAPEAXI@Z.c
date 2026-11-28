/*
 * XREFs of ??_GCMVQueryEnumString@@EEAAPEAXI@Z @ 0x18035B540
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMVQueryEnumString *__fastcall CMVQueryEnumString::`scalar deleting destructor'(CMVQueryEnumString *this, char a2)
{
  *(_QWORD *)this = &CMVQueryEnumString::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  *(_QWORD *)this = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
