/*
 * XREFs of ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18040CFEC
 * Callers:
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@@012@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18040D080 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderC_ea_18040D080.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNestableFilePlaceholderCallback@@QEAA@XZ @ 0x18040D1AC (--0CNestableFilePlaceholderCallback@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@UIFilePlaceholderOperationOutput@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18040E4B4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIFilePlaceholderCallback@@U-$InterfaceList@UIMa.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18040E4D4 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z @ 0x18040E970 (-RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
        CNestableFilePlaceholderCallback **a1,
        struct IUnknown **a2)
{
  CNestableFilePlaceholderCallback *v4; // rax
  int v5; // edi
  CNestableFilePlaceholderCallback *v6; // rax
  struct IUnknown *v7; // rdx
  CNestableFilePlaceholderCallback *v8; // rbx
  CNestableFilePlaceholderCallback *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = (CNestableFilePlaceholderCallback *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v6 = CNestableFilePlaceholderCallback::CNestableFilePlaceholderCallback(v4);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    v5 = CNestableFilePlaceholderCallback::RuntimeClassInitialize(v6, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderOperationOutput,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
      *a1 = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v10);
  return (unsigned int)v5;
}
