/*
 * XREFs of ??$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageActionHandler@DataModel@SystemSettings@@@12@XZ @ 0x1800B9BD8
 * Callers:
 *     ?CreateInstance@CDisplayPageActionHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BF390 (-CreateInstance@CDisplayPageActionHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BBB94 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801B062C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayPageActionHandler>(_QWORD *a1)
{
  SystemSettings::DataModel::CDisplayPageActionHandler *v2; // rax
  __int64 v3; // rax

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDisplayPageActionHandler *)operator new(
                                                                 0x108uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDisplayPageActionHandler::CDisplayPageActionHandler(v2);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(a1, v3);
  }
  return a1;
}
