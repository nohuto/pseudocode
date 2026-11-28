/*
 * XREFs of ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006B370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 *     WPP_SF_Sd @ 0x18006B618 (WPP_SF_Sd.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AEF3C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::get_Description(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int v4; // ebx
  wchar_t *v5; // rbx
  int ResourceStringById; // eax
  unsigned int v7; // edi

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 23) + 24LL))((char *)this + 184);
  v4 = dword_1803A1778;
  if ( dword_1803A1778 == 2 )
  {
    v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusConnectedLocally";
  }
  else
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( v4 == 1 && !HIBYTE(word_1803A1784) && dword_1803A1780 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNoConnection";
    }
    else if ( dword_1803A1780 == 1 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideNotAllowed";
    }
    else if ( dword_1803A1780 == 2 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideAllowed";
    }
    else
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNotConfigured";
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids, v5);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
      (_DWORD)v5,
      ResourceStringById);
  }
  return v7;
}
