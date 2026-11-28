/*
 * XREFs of SHLimitInputEditWithFlags @ 0x1801870C0
 * Callers:
 *     SHLimitInputEditChars @ 0x180186F4C (SHLimitInputEditChars.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801873D4 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x180187444 (-SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z.c)
 */

__int64 __fastcall SHLimitInputEditWithFlags(HWND hWnd, struct tagLIMITINPUT *a2)
{
  CInputLimiter *v4; // rax
  unsigned int v5; // ebx
  CInputLimiter *v6; // rdi
  unsigned int v7; // edx

  v4 = (CInputLimiter *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    if ( !(unsigned int)CInputLimiter::SubclassEditControl((DWORD_PTR)v4, hWnd, a2) )
    {
      v5 = -2147467259;
      CInputLimiter::`scalar deleting destructor'(v6, v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
