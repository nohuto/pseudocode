/*
 * XREFs of ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x180299550
 * Callers:
 *     CreateDisplayNameRemapTransferSource @ 0x180299C44 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??_GCDisplayNameRemapTransferSource@@QEAAPEAXI@Z @ 0x1802982F8 (--_GCDisplayNameRemapTransferSource@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::Release(CDisplayNameRemapTransferSource *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
    CDisplayNameRemapTransferSource::`scalar deleting destructor'(this);
  return v2;
}
