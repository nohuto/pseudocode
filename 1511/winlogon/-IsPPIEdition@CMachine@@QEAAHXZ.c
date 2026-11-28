/*
 * XREFs of ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140035C58
 * Callers:
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140035BB4 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::IsPPIEdition(DWORD *this)
{
  unsigned int v1; // ebx
  _DWORD *v2; // rdi

  v1 = 0;
  v2 = this + 25;
  if ( !this[25] )
    GetProductInfo(0xAu, 0, 0, 0, this + 25);
  if ( *v2 == 119 )
    return 1;
  return v1;
}
