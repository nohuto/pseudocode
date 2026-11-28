/*
 * XREFs of ?SetNavFlags@CShellUrl@@UEAAJHH@Z @ 0x1802D3410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellUrl::SetNavFlags(CShellUrl *this, int a2, int a3)
{
  int v3; // eax

  *((_DWORD *)this + 26) = 0;
  v3 = *((_DWORD *)this + 26);
  if ( a2 )
    v3 = 2048;
  *((_DWORD *)this + 26) = v3;
  if ( a3 )
    *((_DWORD *)this + 26) |= 0x1000u;
  return 0LL;
}
