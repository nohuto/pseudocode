/*
 * XREFs of TransferFileContents @ 0x180415C38
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B4FD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804140AC (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804143A8 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180414450 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180472EAC (DataObj_CanGoAsyncAndStartOpIfSo.c)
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
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v10 = (CCopyThread *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10 && (v9 = CCopyThread::CCopyThread(v10, a1, a2, a3, a4, a5)) != 0LL )
  {
    if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
    {
      v11 = CCopyThread::DoAsyncCopy(v9);
      v13 = v11;
      if ( v11 < 0 )
      {
        v14 = 888LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v14,
          (__int64)"shell\\shell32\\copyfgd.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_11;
      }
    }
    else
    {
      v11 = CCopyThread::DoCopy(v9);
      v13 = v11;
      if ( v11 < 0 )
      {
        v14 = 892LL;
        goto LABEL_8;
      }
    }
    v13 = 0;
  }
  else
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x375,
      (__int64)"shell\\shell32\\copyfgd.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_11:
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v9,
      v12);
  return v13;
}
