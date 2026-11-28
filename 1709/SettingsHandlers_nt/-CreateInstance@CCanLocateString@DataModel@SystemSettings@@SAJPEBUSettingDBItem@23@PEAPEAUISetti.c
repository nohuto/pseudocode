/*
 * XREFs of ?CreateInstance@CCanLocateString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18002B690
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCanLocateString@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B178 (--0CCanLocateString@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateString::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CCanLocateString *String; // rbx
  SystemSettings::DataModel::CCanLocateString *v6; // rax

  v4 = -2147024882;
  String = 0LL;
  v6 = (SystemSettings::DataModel::CCanLocateString *)operator new(
                                                        0xD8uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    String = SystemSettings::DataModel::CCanLocateString::CCanLocateString(v6);
    if ( String )
    {
      if ( a1 )
        *((_QWORD *)String + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)String + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCanLocateString *, GUID *, struct SystemSettings::DataModel::ISettingItem **))String)(
             String,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( String )
    (*(void (__fastcall **)(SystemSettings::DataModel::CCanLocateString *))(*(_QWORD *)String + 16LL))(String);
  return v4;
}
