/*
 * XREFs of ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x1800F58A0
 * Callers:
 *     ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800F53D0 (-_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAppControlHost::OnNotify(CAppControlHost *this, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  char v5; // bl
  __int64 v6; // r11

  v5 = 0;
  if ( !*((_BYTE *)this + 336) && (a2 == 273 || a2 == 21 || a2 == 26 || a2 == 78 || a2 == 785) )
  {
    v6 = *((_QWORD *)this + 43);
    if ( v6
      && !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
            v6,
            *((_QWORD *)this + 44),
            a2,
            a3,
            a4,
            a5) )
    {
      return 1;
    }
  }
  return v5;
}
