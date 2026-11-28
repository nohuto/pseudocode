/*
 * XREFs of ?s_WndProc@CInputLimiterNetAddr@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1802344D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023445C (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CInputLimiterNetAddr::s_WndProc(HWND a1, unsigned int a2, __int64 a3, struct tagNC_ADDRESS *a4)
{
  HWND *WindowLongPtrW; // rax
  HWND *v9; // rsi
  __int64 v10; // rbp
  _DWORD *v12; // rax
  LONG_PTR v13; // rbx

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(a1, nIndex);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    v10 = CInputLimiterNetAddr::_WndProc(WindowLongPtrW, a1, a2, a3, a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, nIndex, 0LL);
      CZeroInitNew::operator delete(v9);
    }
    return v10;
  }
  else if ( a2 == 129 )
  {
    v12 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    v13 = (LONG_PTR)v12;
    if ( v12 )
      v12[1] = 265;
    else
      v13 = 0LL;
    if ( v13 )
    {
      *(_QWORD *)(v13 + 8) = a1;
      if ( a1 )
      {
        SetWindowLongPtrW(a1, nIndex, v13);
        return CInputLimiterNetAddr::_WndProc((HWND *)v13, a1, 0x81u, a3, a4);
      }
      CZeroInitNew::operator delete((void *)v13);
    }
    return 0LL;
  }
  else
  {
    return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, struct tagNC_ADDRESS *))qword_1805F1520)(a1, a2, a3, a4);
  }
}
