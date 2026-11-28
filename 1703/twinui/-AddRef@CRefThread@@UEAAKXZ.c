/*
 * XREFs of ?AddRef@CRefThread@@UEAAKXZ @ 0x1800CEAD0
 * Callers:
 *     ?AddRef@CDuiRefThread@@WCA@EAAKXZ @ 0x180136B50 (-AddRef@CDuiRefThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefThread::AddRef(CRefThread *this)
{
  return (unsigned int)_InterlockedIncrement(this->_pcRef);
}
