/*
 * XREFs of ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804CAF10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x1804CAE78 (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall SearchOptionsDlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  int v8; // edi
  CSearchPropSheet *WindowLongPtrW; // rbx

  v8 = 0;
  WindowLongPtrW = (CSearchPropSheet *)GetWindowLongPtrW(a1, 16);
  if ( a2 == 272 )
  {
    WindowLongPtrW = (CSearchPropSheet *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    SetWindowLongPtrW(a1, 16, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
  {
    v8 = CSearchPropSheet::DialogProc(WindowLongPtrW, a1, a2, a3, a4);
    if ( a2 == 2 )
    {
      SetWindowLongPtrW(a1, 16, 0LL);
      CZeroInitNew::operator delete(WindowLongPtrW);
    }
  }
  return v8;
}
