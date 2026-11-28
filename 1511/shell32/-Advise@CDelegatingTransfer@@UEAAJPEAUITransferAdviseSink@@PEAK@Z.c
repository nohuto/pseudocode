/*
 * XREFs of ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180298390
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180298680 (-CheckAndReportError@@YAJJ@Z.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180498D28 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall CDelegatingTransfer::Advise(
        CDelegatingTransfer *this,
        struct ITransferAdviseSink *a2,
        unsigned int *a3)
{
  _QWORD *v3; // rcx
  unsigned int v5; // ebx

  *a3 = 0;
  v3 = (_QWORD *)((char *)this + 56);
  v5 = -2147418113;
  if ( *v3 )
  {
    CheckAndReportError(-2147418113);
  }
  else
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v3, a2);
    *a3 = 489438027;
  }
  return v5;
}
