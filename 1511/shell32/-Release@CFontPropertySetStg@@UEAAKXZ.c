/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x180131370
 * Callers:
 *     CFontPropertySetStg_CreateInstance @ 0x180130D20 (CFontPropertySetStg_CreateInstance.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x180131110 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x18017BD60 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x18017BD70 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??_GCFontPropertySetStg@@AEAAPEAXI@Z @ 0x1801312EC (--_GCFontPropertySetStg@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  unsigned __int32 v2; // ebx
  __int64 *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v2 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = (__int64 *)((char *)this + 40);
    if ( *v4 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IUpdatableItemSet>(v4);
    }
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    CFontPropertySetStg::`scalar deleting destructor'(this);
  }
  return v2;
}
