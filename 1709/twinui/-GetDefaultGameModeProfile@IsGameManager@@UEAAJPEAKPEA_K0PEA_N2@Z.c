/*
 * XREFs of ?GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z @ 0x1801D2EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x1801D674C (-GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z.c)
 */

__int64 __fastcall IsGameManager::GetDefaultGameModeProfile(
        IsGameManager *this,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile,
        unsigned int *desiredCpuCount,
        bool *shareWithSystem,
        bool *profileFound)
{
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v10; // eax
  unsigned int GameProfileFromRawData; // ebx
  unsigned int v12; // edx
  DWORD ActiveProcessorCount; // eax
  unsigned int size; // [rsp+50h] [rbp-78h] BYREF
  KnownGameList::CookedKGLHeaderAGMProfile defaultProfile; // [rsp+58h] [rbp-70h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  Myptr = this->_spGameConfigStore._Myptr;
  size = 40;
  v10 = Myptr->GetGlobalProperty(Myptr, Win32_AutoGameModeDefaultProfile, (unsigned __int8 *)&defaultProfile, &size);
  GameProfileFromRawData = v10;
  if ( v10 >= 0 )
  {
    if ( size <= 0x28 )
    {
      ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
      GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                                 defaultProfile.Version,
                                 size - 4,
                                 (const unsigned __int8 *)defaultProfile.Entries,
                                 ActiveProcessorCount,
                                 gpuProfile,
                                 cpuProfile,
                                 desiredCpuCount,
                                 shareWithSystem,
                                 profileFound);
      if ( (GameProfileFromRawData & 0x80000000) == 0 )
        return GameProfileFromRawData;
      v12 = 486;
    }
    else
    {
      GameProfileFromRawData = -2147418113;
      v12 = 476;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      GameProfileFromRawData);
    return GameProfileFromRawData;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1DAu,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v10);
  return GameProfileFromRawData;
}
