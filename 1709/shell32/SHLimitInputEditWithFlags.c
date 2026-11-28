/*
 * XREFs of SHLimitInputEditWithFlags @ 0x180267DA0
 * Callers:
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B4388 (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHLimitInputEditChars @ 0x180267C28 (SHLimitInputEditChars.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x180266D0C (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x180267768 (-SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z.c)
 */

__int64 __fastcall SHLimitInputEditWithFlags(HWND hWnd, struct tagLIMITINPUT *a2)
{
  CInputLimiter *v4; // rax
  unsigned int v5; // ebx
  CInputLimiter *v6; // rdi

  v4 = (CInputLimiter *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    if ( !CInputLimiter::SubclassEditControl((DWORD_PTR)v4, hWnd, a2) )
    {
      v5 = -2147467259;
      CInputLimiter::`scalar deleting destructor'(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
