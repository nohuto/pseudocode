/*
 * XREFs of ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18034AB54
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180349F00 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A0F0 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18034A240 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A3B0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageViewPriv@@@?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180349020 (--$As@UIDataPackageViewPriv@@@-$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_GetOperationId(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct _GUID *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+50h] [rbp+10h] BYREF
  __int64 v12; // [rsp+58h] [rbp+18h] BYREF

  *a3 = 0uLL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>::As<IDataPackageViewPriv>(
           &v11,
           &v12);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v12 + 64LL))(v12, a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 517LL;
    }
    else
    {
      v8 = 516LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x201,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v6;
}
