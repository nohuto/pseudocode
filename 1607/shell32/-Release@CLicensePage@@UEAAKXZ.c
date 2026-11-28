/*
 * XREFs of ?Release@CLicensePage@@UEAAKXZ @ 0x180364A90
 * Callers:
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1803644A4 (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_PageCallback@CLicensePage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803669C0 (-s_PageCallback@CLicensePage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CLicensePage::Release(CLicensePage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLicensePage::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
