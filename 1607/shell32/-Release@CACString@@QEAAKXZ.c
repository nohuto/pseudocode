/*
 * XREFs of ?Release@CACString@@QEAAKXZ @ 0x18014AFEC
 * Callers:
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1801453E8 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x180145BCC (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x180146C4C (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x180149280 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x18014AFD0 (-_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CACString::Release(CACString *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    LocalFree(*((HLOCAL *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
