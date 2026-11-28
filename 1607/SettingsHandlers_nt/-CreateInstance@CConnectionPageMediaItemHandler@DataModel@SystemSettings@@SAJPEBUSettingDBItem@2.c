/*
 * XREFs of ?CreateInstance@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18009AE90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@12@XZ @ 0x18009AC60 (--$Make@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionPageMediaItemHandler>((__int64)&v8);
  v5 = v8;
  if ( v8 )
  {
    if ( a1 )
      *(_QWORD *)(v8 + 112) = *((_QWORD *)a1 + 5);
    *(_QWORD *)(v5 + 120) = a1;
    v6 = v5 + 32;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v5 + 32))(
           v5 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
