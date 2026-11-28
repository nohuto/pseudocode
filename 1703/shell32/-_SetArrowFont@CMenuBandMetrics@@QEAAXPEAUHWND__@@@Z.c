/*
 * XREFs of ?_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800B991C
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800B9C0C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z @ 0x1800B9974 (-_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z.c)
 */

void __fastcall CMenuBandMetrics::_SetArrowFont(CMenuBandMetrics *this, HWND a2)
{
  unsigned __int16 v2; // [rsp+20h] [rbp-38h]
  int v3; // [rsp+48h] [rbp-10h]

  if ( *((_QWORD *)this + 5) )
  {
    *((_QWORD *)this + 6) = CMenuBandMetrics::_CalcFont(
                              this,
                              a2,
                              L"MARLETT",
                              2u,
                              v2,
                              (int *)this + 3,
                              (int *)this + 2,
                              (int *)this + 4,
                              0,
                              v3);
  }
  else
  {
    *(_QWORD *)((char *)this + 12) = 0LL;
    *((_DWORD *)this + 2) = 0;
  }
}
