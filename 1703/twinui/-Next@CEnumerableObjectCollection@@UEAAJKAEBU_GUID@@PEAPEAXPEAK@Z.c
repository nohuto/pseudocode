/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1801D6AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int celt,
        const _GUID *riid,
        void **rgelt,
        unsigned int *pceltFetched)
{
  unsigned int parray; // r15d
  unsigned int cRef; // edi
  void **v11; // rbx
  __int64 (__fastcall ***v12)(_QWORD, const _GUID *, void **); // rcx
  int v13; // esi
  unsigned int v14; // eax

  parray = (unsigned int)this->_spaObjects._parray;
  cRef = this->_cRef;
  v11 = rgelt;
  if ( cRef + celt < parray )
    parray = cRef + celt;
  while ( cRef < parray )
  {
    v12 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))(*(_QWORD *)&this->_iNext + 8LL * cRef);
    v13 = (**v12)(v12, riid, v11);
    if ( v13 < 0 )
    {
      while ( v11 > rgelt )
      {
        --v11;
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v11 + 16LL))(*v11);
      }
      if ( pceltFetched )
        *pceltFetched = 0;
      return (unsigned int)v13;
    }
    ++cRef;
    ++v11;
  }
  v14 = cRef - this->_cRef;
  this->_cRef = cRef;
  if ( pceltFetched )
    *pceltFetched = v14;
  return v14 < celt;
}
