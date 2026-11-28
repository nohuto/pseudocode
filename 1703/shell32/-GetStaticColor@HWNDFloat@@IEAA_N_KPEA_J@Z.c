/*
 * XREFs of ?GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x180399318
 * Callers:
 *     ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800E3B80 (-_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HWNDFloat::GetStaticColor(HWNDFloat *this, HDC a2, __int64 *a3)
{
  bool result; // al

  if ( !a2 || !*((_QWORD *)this + 35) )
    return 0;
  SetBkColor(a2, *((_DWORD *)this + 68));
  SetBkMode(a2, 1);
  SetTextColor(a2, *((_DWORD *)this + 72));
  result = 1;
  *a3 = *((_QWORD *)this + 35);
  return result;
}
