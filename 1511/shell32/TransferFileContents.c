/*
 * XREFs of TransferFileContents @ 0x1804A30BC
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447F80 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4710 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DataObj_CanGoAsync @ 0x18042E62C (DataObj_CanGoAsync.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804A149C (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804A17D4 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A1880 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 */

__int64 __fastcall TransferFileContents(
        struct IUnknown *a1,
        unsigned __int16 *a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  CCopyThread *v9; // rbx
  CCopyThread *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v10 = (CCopyThread *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v10 || (v9 = CCopyThread::CCopyThread(v10, a1, a2, a3, a4, a5)) == 0LL )
  {
    v12 = -2147024882;
    v14 = 892LL;
    v13 = 2147942414LL;
    goto LABEL_10;
  }
  if ( !(unsigned int)DataObj_CanGoAsync(a3) )
  {
    v15 = CCopyThread::DoCopy(v9);
    v12 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 899LL;
      goto LABEL_10;
    }
LABEL_8:
    v12 = 0;
    goto LABEL_11;
  }
  v11 = CCopyThread::DoAsyncCopy(v9);
  v12 = v11;
  if ( v11 >= 0 )
    goto LABEL_8;
  v13 = (unsigned int)v11;
  v14 = 895LL;
LABEL_10:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (__int64)"shell\\shell32\\copyfgd.cpp",
    (const char *)v13);
LABEL_11:
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v9);
  return v12;
}
