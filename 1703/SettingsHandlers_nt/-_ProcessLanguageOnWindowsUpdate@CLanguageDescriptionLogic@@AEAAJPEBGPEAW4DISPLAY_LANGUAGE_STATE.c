/*
 * XREFs of ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180167C1C
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016778C (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180167B10 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x18023FED4 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z @ 0x18023FF08 (-IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_ProcessLanguageOnWindowsUpdate(
        CLanguageDescriptionLogic *this,
        unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  int IsResourceAvailable; // esi
  int SearchStatus; // eax
  __int64 v8; // r8
  bool v10; // [rsp+30h] [rbp+8h] BYREF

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
                                &v10);
        if ( IsResourceAvailable >= 0 )
        {
          if ( v10 )
            IsResourceAvailable = CLanguageDescriptionLogic::_LanguageIsOnWU(this, (void **)a2, a3);
          else
            *(_DWORD *)a3 = 16;
        }
        break;
      case 1:
        *(_DWORD *)a3 = 11;
        break;
      case 0:
        v8 = *((_QWORD *)this + 1);
        *(_DWORD *)a3 = 11;
        if ( (*(int (__fastcall **)(_QWORD, __int64 (__fastcall *)(void *)))(**(_QWORD **)(v8 + 56) + 8LL))(
               *(_QWORD *)(v8 + 56),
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
