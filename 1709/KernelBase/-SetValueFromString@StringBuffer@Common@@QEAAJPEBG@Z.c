/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA28
 * Callers:
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF94 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18008763C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18004EA14 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18004EA94 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18004EC20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // r11
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = 0LL;
    v3 = StringCchLengthW(a2, 0x3FFFFFFEuLL, &v9);
    v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F7,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v3,
        v7);
      return v5;
    }
    else
    {
      return Common::StringBuffer::SetValue(this, v4, v9);
    }
  }
  else
  {
    Common::StringBuffer::Clear(this);
    return 0LL;
  }
}
