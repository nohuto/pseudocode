/*
 * XREFs of ?CreateInstance@CCanLocateLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18002B5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCanLocateLink@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B120 (--0CCanLocateLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateLink::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CCanLocateLink *Link; // rbx
  SystemSettings::DataModel::CCanLocateLink *v6; // rax

  v4 = -2147024882;
  Link = 0LL;
  v6 = (SystemSettings::DataModel::CCanLocateLink *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    Link = SystemSettings::DataModel::CCanLocateLink::CCanLocateLink(v6);
    if ( Link )
    {
      if ( a1 )
        *((_QWORD *)Link + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)Link + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCanLocateLink *, GUID *, struct SystemSettings::DataModel::ISettingItem **))Link)(
             Link,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( Link )
    (*(void (__fastcall **)(SystemSettings::DataModel::CCanLocateLink *))(*(_QWORD *)Link + 16LL))(Link);
  return v4;
}
