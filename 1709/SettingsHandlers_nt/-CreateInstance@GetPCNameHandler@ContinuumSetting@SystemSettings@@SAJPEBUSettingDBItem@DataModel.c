/*
 * XREFs of ?CreateInstance@GetPCNameHandler@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B6010
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B4E88 (--0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::ContinuumSetting::GetPCNameHandler *PCNameHandler; // rbx
  SystemSettings::ContinuumSetting::GetPCNameHandler *v6; // rax

  v4 = -2147024882;
  PCNameHandler = 0LL;
  v6 = (SystemSettings::ContinuumSetting::GetPCNameHandler *)operator new(
                                                               0x2E0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    PCNameHandler = SystemSettings::ContinuumSetting::GetPCNameHandler::GetPCNameHandler(v6);
    if ( PCNameHandler )
    {
      if ( a1 )
        *((_QWORD *)PCNameHandler + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)PCNameHandler + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::ContinuumSetting::GetPCNameHandler *, GUID *, struct SystemSettings::DataModel::ISettingItem **))PCNameHandler)(
             PCNameHandler,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( PCNameHandler )
    (*(void (__fastcall **)(SystemSettings::ContinuumSetting::GetPCNameHandler *))(*(_QWORD *)PCNameHandler + 16LL))(PCNameHandler);
  return v4;
}
