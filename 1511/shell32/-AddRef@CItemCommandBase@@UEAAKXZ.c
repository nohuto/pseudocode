/*
 * XREFs of ?AddRef@CItemCommandBase@@UEAAKXZ @ 0x1804934B0
 * Callers:
 *     ?AddRef@CItemCommandBase@@W7EAAKXZ @ 0x180181940 (-AddRef@CItemCommandBase@@W7EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WBI@EAAKXZ @ 0x180181950 (-AddRef@CItemCommandBase@@WBI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCI@EAAKXZ @ 0x180181960 (-AddRef@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WDA@EAAKXZ @ 0x180181970 (-AddRef@CItemCommandBase@@WDA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEA@EAAKXZ @ 0x180181980 (-AddRef@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCA@EAAKXZ @ 0x180181990 (-AddRef@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WDI@EAAKXZ @ 0x1801819A0 (-AddRef@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEI@EAAKXZ @ 0x1801819B0 (-AddRef@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WFA@EAAKXZ @ 0x1801819C0 (-AddRef@CItemCommandBase@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::AddRef(CItemCommandBase *this)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)this + 12);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
