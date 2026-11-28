/*
 * XREFs of ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x1802C9224
 * Callers:
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802CC0EC (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x1802CDA38 (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1802CDBE4 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_DetectUserChanges(CMVPEditControl *this)
{
  __int64 v2; // rax
  int updated; // esi
  const WCHAR *v4; // rcx
  int v5; // edi
  BOOL v6; // ecx
  int v7; // eax

  if ( !*((_DWORD *)this + 155) )
  {
    CoTaskMemFree(*((LPVOID *)this + 75));
    v2 = *((_QWORD *)this + 73);
    *((_QWORD *)this + 73) = 0LL;
    *((_QWORD *)this + 75) = v2;
  }
  if ( !*((_DWORD *)this + 154) )
    *((_QWORD *)this + 76) = *((_QWORD *)this + 74);
  updated = CMVPEditControl::_UpdateSnapshots(this);
  if ( updated >= 0 )
  {
    v4 = (const WCHAR *)*((_QWORD *)this + 75);
    v5 = 1;
    v6 = !v4 || StrCmpCW(v4, *((LPCWSTR *)this + 73));
    v7 = *((_DWORD *)this + 149);
    *((_DWORD *)this + 155) = v6;
    if ( *((_DWORD *)this + 153) == v7 && *((_DWORD *)this + 152) == *((_DWORD *)this + 148) )
      v5 = 0;
    *((_DWORD *)this + 154) = v5;
    if ( v6 || v5 )
      PostMessageW(*((HWND *)this + 43), 0x402u, 0LL, 0LL);
  }
  return (unsigned int)updated;
}
