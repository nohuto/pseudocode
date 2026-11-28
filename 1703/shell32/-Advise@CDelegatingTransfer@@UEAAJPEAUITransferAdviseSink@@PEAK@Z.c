/*
 * XREFs of ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x18024E940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x18024EBCC (-CheckAndReportError@@YAJJ@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::Advise(
        CDelegatingTransfer *this,
        struct ITransferAdviseSink *a2,
        unsigned int *a3)
{
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v6 = -2147418113;
  if ( *((_QWORD *)this + 7) )
  {
    CheckAndReportError(-2147418113);
  }
  else
  {
    v6 = 0;
    if ( *((struct ITransferAdviseSink **)this + 7) != a2 )
    {
      if ( a2 )
        ((void (__fastcall *)(struct ITransferAdviseSink *))a2->lpVtbl->AddRef)(a2);
      v8 = *((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    }
    *a3 = 489438027;
  }
  return v6;
}
