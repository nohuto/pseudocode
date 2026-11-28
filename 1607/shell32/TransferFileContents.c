/*
 * XREFs of TransferFileContents @ 0x1804A74EC
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011D4E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180195A54 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804A55C0 (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804A58C4 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A5974 (-DoCopy@CCopyThread@@QEAAJXZ.c)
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
  volatile int *v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v10 = (CCopyThread *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v10 || (v9 = CCopyThread::CCopyThread(v10, a1, a2, a3, a4, a5)) == 0LL )
  {
    v13 = -2147024882;
    v15 = 909LL;
    v14 = 2147942414LL;
    goto LABEL_10;
  }
  if ( !(unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
  {
    v16 = CCopyThread::DoCopy(v9);
    v13 = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 916LL;
      goto LABEL_10;
    }
LABEL_8:
    v13 = 0;
    goto LABEL_11;
  }
  v11 = CCopyThread::DoAsyncCopy(v9);
  v13 = v11;
  if ( v11 >= 0 )
    goto LABEL_8;
  v14 = (unsigned int)v11;
  v15 = 912LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (__int64)"shell\\shell32\\copyfgd.cpp", (const char *)v14);
LABEL_11:
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v9,
      v12);
  return v13;
}
