/*
 * XREFs of ??1?$list@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B07A8
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$1 @ 0x18007C3BA (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$4 @ 0x1800B0371 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AddProcess_::_1_::dtor$0 @ 0x1800B12F6 (_Microsoft--Diagnostics--AppIdMetadata--AddProcess_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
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
