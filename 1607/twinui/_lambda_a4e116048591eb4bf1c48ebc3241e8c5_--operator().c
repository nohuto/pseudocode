/*
 * XREFs of _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x18048CE50
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180490180 (-Run@-$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x18048AC44 (--$As@UIUnknown@@@-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x18048B250 (--$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFileUpdateManag.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18048FF60 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_18048FF60.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  CCachedFileUpdateManager *v2; // rdi
  int *v3; // rax
  CDCompAbstractThumbnail *v5; // [rsp+40h] [rbp+8h] BYREF
  CCachedFileUpdateManager *v6; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Details::Make<CCachedFileUpdateManager>(&v6);
  v2 = v6;
  **(_DWORD **)(a1 + 16) = v6 == 0LL ? 0x8007000E : 0;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CCachedFileUpdateManager *))a1)(*(_QWORD *)a1, v2);
  v3 = *(int **)(a1 + 16);
  if ( *v3 >= 0 )
  {
    v5 = 0LL;
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::As<IUnknown>((__int64)&v6, &v5);
    if ( **(int **)(a1 + 16) >= 0 )
      **(_DWORD **)(a1 + 16) = CMarshaledInterface::Marshal(
                                 *(__int64 **)(a1 + 8),
                                 (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                                 (__int64)v5,
                                 1);
    LODWORD(v3) = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  }
  if ( v2 )
  {
    v6 = 0LL;
    LODWORD(v3) = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)v2 + 16);
  }
  return (int)v3;
}
