/*
 * XREFs of ??$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageActionHandler@DataModel@SystemSettings@@@12@AEBW4DisplayPageActionId@DataModel@SystemSettings@@@Z @ 0x1800B9CB0
 * Callers:
 *     ?GetSettingsCollection@?$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@MEAAJXZ @ 0x1800C0690 (-GetSettingsCollection@-$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?GetSettingsCollection@?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@MEAAJXZ @ 0x1800C07D0 (-GetSettingsCollection@-$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?GetSettingsCollection@?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@MEAAJXZ @ 0x1800C0910 (-GetSettingsCollection@-$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800BBA50 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801B062C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayPageActionHandler,enum SystemSettings::DataModel::DisplayPageActionId const &>(
        _QWORD *a1,
        unsigned int *a2)
{
  void *v4; // rax
  __int64 v5; // rax

  *a1 = 0LL;
  v4 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::DataModel::CDisplayPageActionHandler::CDisplayPageActionHandler(v4, *a2);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(a1, v5);
  }
  return a1;
}
