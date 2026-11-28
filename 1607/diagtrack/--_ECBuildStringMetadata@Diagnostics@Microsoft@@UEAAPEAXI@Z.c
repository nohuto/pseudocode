/*
 * XREFs of ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B45B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B456C (--1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CBuildStringMetadata *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CBuildStringMetadata *this,
        char a2)
{
  void *v4; // rdx

  std::wstring::_Tidy((_QWORD *)this + 15, 1, 0LL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CBuildStringMetadata *)((char *)this + 40));
  Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(this, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
