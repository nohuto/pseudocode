/*
 * XREFs of ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140039138
 * Callers:
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14003925C (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::IsPPIEdition(DWORD *this)
{
  _DWORD *v1; // rdi
  unsigned int v2; // ebx

  v1 = this + 25;
  v2 = 0;
  if ( !this[25] )
    GetProductInfo(0xAu, 0, 0, 0, this + 25);
  LOBYTE(v2) = *v1 == 119;
  return v2;
}
