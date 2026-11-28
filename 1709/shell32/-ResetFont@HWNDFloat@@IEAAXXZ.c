/*
 * XREFs of ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1800F5C4C
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800F5F50 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x1800F64B0 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ResetFont(HWNDFloat *this)
{
  HWND v2; // rcx

  if ( *((_QWORD *)this + 33) )
  {
    v2 = (HWND)*((_QWORD *)this + 25);
    if ( v2 )
      SendMessageW(v2, 0x30u, 0LL, 0LL);
    DeleteObject(*((HGDIOBJ *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
}
