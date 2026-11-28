/*
 * XREFs of ?CreateInstance@GetPCNameHandler@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801E2430
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E1318 (--0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::ContinuumSetting::GetPCNameHandler *v5; // rax
  SystemSettings::ContinuumSetting::GetPCNameHandler *PCNameHandler; // rax
  SystemSettings::ContinuumSetting::GetPCNameHandler *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::ContinuumSetting::GetPCNameHandler *)operator new(
                                                               0x2D0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    PCNameHandler = SystemSettings::ContinuumSetting::GetPCNameHandler::GetPCNameHandler(v5);
    v7 = PCNameHandler;
    if ( PCNameHandler )
    {
      if ( a1 )
        *((_QWORD *)PCNameHandler + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)PCNameHandler + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::ContinuumSetting::GetPCNameHandler *, GUID *, struct SystemSettings::DataModel::ISettingItem **))PCNameHandler)(
             PCNameHandler,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::ContinuumSetting::GetPCNameHandler *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
