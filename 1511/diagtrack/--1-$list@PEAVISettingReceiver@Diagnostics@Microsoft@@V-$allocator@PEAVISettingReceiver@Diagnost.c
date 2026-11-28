/*
 * XREFs of ??1?$list@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800066EC
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$0 @ 0x18008D3BA (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$0 @ 0x18008DF2A (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<Microsoft::Diagnostics::ISettingReceiver *>::~list<Microsoft::Diagnostics::ISettingReceiver *>(
        void **a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *a1;
  v3 = *(_QWORD **)*a1;
  *v1 = v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
