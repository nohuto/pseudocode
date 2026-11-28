/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x18003121C
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180031294 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180083818 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 * Callees:
 *     ?_Restrict@CachedShellState@@AEAAXXZ @ 0x180030994 (-_Restrict@CachedShellState@@AEAAXXZ.c)
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x180030CDC (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 *     IsProcessAnExplorer @ 0x18008B580 (IsProcessAnExplorer.c)
 */

__int64 __fastcall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  _DWORD *v1; // rax
  unsigned int v3; // edi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int SystemMetrics; // eax
  __int64 v11; // rax
  _DWORD *v12; // rax
  __int64 v13; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v1 < 0x24u || v1[6] < 0x13u )
  {
    v5 = 1LL;
    if ( *v1 >= 0x18u )
    {
      if ( *v1 < 0x1Cu )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
    v6 = *((_QWORD *)this + 1);
    if ( !*(_DWORD *)(v6 + 24) )
      *(_DWORD *)(v6 + 20) = 1;
    v7 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v7 + 24) < 9u )
    {
      *(_DWORD *)(v7 + 4) |= 0x20u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x800u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x2000u;
      v8 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v8 + 24) == 1 )
      {
        *(_DWORD *)(v8 + 4) |= 0x10u;
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 8u;
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 4u;
    }
    v9 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v9 + 24) < 0xDu )
    {
      if ( !*(_DWORD *)(v9 + 24) )
        *(_DWORD *)(v9 + 4) |= 0x10u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 2u;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) < 0x12u )
    {
      SystemMetrics = GetSystemMetrics(86);
      v5 = *((_QWORD *)this + 1);
      *(_DWORD *)(v5 + 32) = (SystemMetrics != 0 ? 8 : 0) | *(_DWORD *)(v5 + 32) & 0xFFFFFFF7;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
    }
    v11 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v11 + 24) < 0x13u )
      *(_DWORD *)(v11 + 32) |= 0x40u;
    v12 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v12 < 0x24u )
      *v12 = 36;
    v13 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v13 + 24) < 0x13u )
      *(_DWORD *)(v13 + 24) = 19;
    v3 = IsProcessAnExplorer(v5);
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
