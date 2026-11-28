/*
 * XREFs of ?SetProperties@CDelegatingTransfer@@UEAAJPEAUIPropertyChangeArray@@@Z @ 0x18024D600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$0L@@@YAJJAEAY0L@$$CBG@Z @ 0x18024BF8C (--$CheckAndReportError@$$CBG$0L@@@YAJJAEAY0L@$$CBG@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::SetProperties(CDelegatingTransfer *this, struct IPropertyChangeArray *a2)
{
  unsigned int v2; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((struct IPropertyChangeArray **)this + 8) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IPropertyChangeArray *))a2->lpVtbl->AddRef)(a2);
    v6 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  }
  if ( !a2 )
    return (unsigned int)CheckAndReportError<unsigned short const,11>();
  return v2;
}
