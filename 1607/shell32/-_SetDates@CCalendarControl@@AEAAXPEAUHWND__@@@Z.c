/*
 * XREFs of ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1802686C8
 * Callers:
 *     ?v_Cancel@CCalendarControl@@EEAAXXZ @ 0x180268D10 (-v_Cancel@CCalendarControl@@EEAAXXZ.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180268D80 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802690E0 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCalendarControl::_SetDates(CCalendarControl *this, HWND a2)
{
  UINT v4; // edx
  __int128 v5; // xmm0

  if ( a2 && *((_DWORD *)this + 82) )
  {
    if ( *((_DWORD *)this + 34) > 1u )
    {
      if ( !*((_DWORD *)this + 83) )
      {
        v5 = *((_OWORD *)this + 21);
        *((_DWORD *)this + 83) = 1;
        *((_OWORD *)this + 22) = v5;
      }
      v4 = 4102;
    }
    else
    {
      v4 = 4098;
    }
    SendMessageW(a2, v4, 0LL, (LPARAM)this + 336);
    *((_DWORD *)this + 24) = 0;
  }
}
