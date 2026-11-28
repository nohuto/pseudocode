/*
 * XREFs of ?GetAt@CTempAppVisualArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180453B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTempAppVisualArray::GetAt(
        CTempAppVisualArray *this,
        unsigned int idx,
        const _GUID *riid,
        void **ppv)
{
  __int64 result; // rax
  ITemporaryAppVisual *ptr; // rcx

  *ppv = 0LL;
  result = 2147942487LL;
  if ( idx < this->_rgAppVisuals._celem )
  {
    ptr = this->_rgAppVisuals._parray[idx].ptr_;
    return ptr->QueryInterface(ptr, riid, ppv);
  }
  return result;
}
