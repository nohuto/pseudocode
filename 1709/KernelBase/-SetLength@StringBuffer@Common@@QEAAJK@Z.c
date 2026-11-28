/*
 * XREFs of ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x18001C240 (AppContainerLookupDisplayNameMrtReference.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18004D9F0 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004DC44 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004DE40 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x18004E8A0 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18004EA94 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D57B8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E980 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetLength(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // esi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a2 <= ((*((_DWORD *)this + 4) - 1) & (unsigned int)-(*((_DWORD *)this + 4) != 0))
    || (v5 = Common::StringBuffer::SetCapacity(this, a2), v6 = v5, v5 >= 0) )
  {
    *(_DWORD *)this = v3;
    if ( (_DWORD)v3 )
      *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BA,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v5,
      v7);
    return v6;
  }
}
