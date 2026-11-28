/*
 * XREFs of ?CreateInstance@CNarratorVoicesSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007BC50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007B6EC (--0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rax

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (RTL_SRWLOCK *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CNarratorVoicesSetting::CNarratorVoicesSetting(v6);
    if ( v5 )
    {
      if ( a1 )
        v5[12].Ptr = a1[5];
      v5[13].Ptr = a1;
      v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5->Ptr)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  return v4;
}
