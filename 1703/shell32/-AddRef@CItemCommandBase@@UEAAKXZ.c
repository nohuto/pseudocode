/*
 * XREFs of ?AddRef@CItemCommandBase@@UEAAKXZ @ 0x18040DCE0
 * Callers:
 *     ?AddRef@CItemCommandBase@@WBI@EAAKXZ @ 0x18011C410 (-AddRef@CItemCommandBase@@WBI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCI@EAAKXZ @ 0x18011C420 (-AddRef@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WDI@EAAKXZ @ 0x18011C430 (-AddRef@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEI@EAAKXZ @ 0x18011C440 (-AddRef@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@W7EAAKXZ @ 0x18011C450 (-AddRef@CItemCommandBase@@W7EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCA@EAAKXZ @ 0x18011C460 (-AddRef@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WDA@EAAKXZ @ 0x18011C470 (-AddRef@CItemCommandBase@@WDA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEA@EAAKXZ @ 0x18011C480 (-AddRef@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WFA@EAAKXZ @ 0x18011C490 (-AddRef@CItemCommandBase@@WFA@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18024F180 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CItemCommandBase::AddRef(CItemCommandBase *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 12);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)this);
}
