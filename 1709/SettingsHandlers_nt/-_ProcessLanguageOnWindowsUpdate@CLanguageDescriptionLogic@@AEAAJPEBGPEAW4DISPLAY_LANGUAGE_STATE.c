/*
 * XREFs of ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EF70
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EAF4 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EE64 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x1801FCE58 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z @ 0x1801FCE8C (-IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_ProcessLanguageOnWindowsUpdate(
        CLanguageDescriptionLogic *this,
        unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  int IsResourceAvailable; // esi
  int SearchStatus; // eax
  bool v9; // [rsp+30h] [rbp+8h] BYREF

  IsResourceAvailable = 0;
  *(_DWORD *)a3 = 18;
  if ( *((_BYTE *)this + 88) )
  {
    *(_DWORD *)a3 = 12;
  }
  else if ( *((_BYTE *)this + 89) )
  {
    SearchStatus = CDataDeployment::GetSearchStatus(*(_QWORD *)(*((_QWORD *)this + 1) + 56LL));
    switch ( SearchStatus )
    {
      case 2:
        IsResourceAvailable = CDataDeployment::IsResourceAvailable(
                                *(CDataDeployment **)(*((_QWORD *)this + 1) + 56LL),
                                a2,
                                &v9);
        if ( IsResourceAvailable >= 0 )
        {
          if ( v9 )
            IsResourceAvailable = CLanguageDescriptionLogic::_LanguageIsOnWU(this, (void **)a2, a3);
          else
            *(_DWORD *)a3 = 16;
        }
        break;
      case 1:
        *(_DWORD *)a3 = 11;
        break;
      case 0:
        *(_DWORD *)a3 = 11;
        if ( (*(int (__fastcall **)(_QWORD, __int64 (__fastcall *)(void *)))(**(_QWORD **)(*((_QWORD *)this + 1) + 56LL)
                                                                           + 8LL))(
               *(_QWORD *)(*((_QWORD *)this + 1) + 56LL),
               CDisplayLanguageData::s_WUSearchCompleted_CB) < 0 )
          *(_DWORD *)a3 = 18;
        break;
    }
  }
  else
  {
    *(_DWORD *)a3 = 13;
  }
  return (unsigned int)IsResourceAvailable;
}
