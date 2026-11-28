/*
 * XREFs of ??$Make@V?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@12@XZ @ 0x1800B79D8
 * Callers:
 *     ?CreateInstance@?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BC310 (-CreateInstance@-$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B94A0 (--0-$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayActionCollection<3,4,0>>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDisplayActionCollection<3,4,0>::CDisplayActionCollection<3,4,0>(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
