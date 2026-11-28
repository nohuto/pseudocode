/*
 * XREFs of ??$Make@VCUserItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserItem@DataModel@SystemSettings@@@12@XZ @ 0x1801FC64C
 * Callers:
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x180202F00 (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CUserItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF3F0 (--0CUserItem@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserItem>(__int64 *a1)
{
  SystemSettings::DataModel::CUserItem *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CUserItem *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CUserItem::CUserItem(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
