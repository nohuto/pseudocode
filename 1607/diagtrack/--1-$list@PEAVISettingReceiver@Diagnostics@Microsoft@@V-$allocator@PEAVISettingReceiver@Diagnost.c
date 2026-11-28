/*
 * XREFs of ??1?$list@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007DBCC
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$0 @ 0x180056FA9 (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$4 @ 0x180057137 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$1 @ 0x180058CED (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$1 @ 0x18009F04F (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$1.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2668 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ISettingReceiver *>::~list<Microsoft::Diagnostics::ISettingReceiver *>(
        char **a1)
{
  char **v1; // rax
  char *v3; // rcx
  char *v4; // rbx

  v1 = (char **)*a1;
  v3 = *(char **)*a1;
  *v1 = (char *)v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x18uLL);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x18uLL);
}
