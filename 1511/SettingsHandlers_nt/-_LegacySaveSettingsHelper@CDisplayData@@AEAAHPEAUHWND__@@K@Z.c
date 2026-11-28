/*
 * XREFs of ?_LegacySaveSettingsHelper@CDisplayData@@AEAAHPEAUHWND__@@K@Z @ 0x1800DA468
 * Callers:
 *     ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800DA260 (-_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_LegacySaveSettingsHelper(CDisplayData *this, HWND a2, unsigned int a3)
{
  unsigned int v3; // edx
  int i; // esi
  _DWORD *v7; // rax
  PVOID Ptr; // rax

  v3 = 0;
  for ( i = 0; ; ++i )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 19);
    if ( v7 )
      LODWORD(v7) = *v7;
    if ( i >= (int)v7 )
      break;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), i);
    v3 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 208LL))(Ptr, a3);
    if ( v3 > 1 )
      break;
  }
  return v3;
}
