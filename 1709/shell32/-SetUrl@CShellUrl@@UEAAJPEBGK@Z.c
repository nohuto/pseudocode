/*
 * XREFs of ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x1802D34B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1800D5CD4 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::SetUrl(CShellUrl *this, const unsigned __int16 *a2, unsigned int a3)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetUrl(this, a2, a3);
}
