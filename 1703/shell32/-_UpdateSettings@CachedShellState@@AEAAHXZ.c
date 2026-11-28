/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800CF158
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x1800CE718 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800CF1F4 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800C24C0 (IsProcessAnExplorer.c)
 *     ?_Restrict@CachedShellState@@AEAAXXZ @ 0x1800CE8F4 (-_Restrict@CachedShellState@@AEAAXXZ.c)
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x1800CEC3C (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 */

__int64 __fastcall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  _DWORD *v1; // rax
  unsigned int v3; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  _DWORD *v10; // rax
  __int64 v11; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v1 < 0x24u || v1[6] < 0x13u )
  {
    if ( *v1 >= 0x18u )
    {
      if ( *v1 < 0x1Cu )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
    v5 = *((_QWORD *)this + 1);
    if ( !*(_DWORD *)(v5 + 24) )
      *(_DWORD *)(v5 + 20) = 1;
    v6 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v6 + 24) < 9u )
    {
      *(_DWORD *)(v6 + 4) |= 0x20u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x800u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x2000u;
      v7 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v7 + 24) == 1 )
      {
        *(_DWORD *)(v7 + 4) |= 0x10u;
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 8u;
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 4u;
    }
    v8 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v8 + 24) < 0xDu )
    {
      if ( !*(_DWORD *)(v8 + 24) )
        *(_DWORD *)(v8 + 4) |= 0x10u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 2u;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) < 0x12u )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 32LL) & 0xFFFFFFF7;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
    }
    v9 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v9 + 24) < 0x13u )
      *(_DWORD *)(v9 + 32) |= 0x40u;
    v10 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v10 < 0x24u )
      *v10 = 36;
    v11 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v11 + 24) < 0x13u )
      *(_DWORD *)(v11 + 24) = 19;
    v3 = IsProcessAnExplorer();
  }
  else
  {
    v3 = 0;
  }
  CachedShellState::_Restrict(this);
  CachedShellState::_GetAdvancedSettings(this);
  *(_DWORD *)this = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  return v3;
}
