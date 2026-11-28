/*
 * XREFs of ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x1801D65E0
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801D4ED0 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x1801D674C (-GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromAttribute(
        KnownGameList::AttributeValue *attribute,
        unsigned int countOfProcessors,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile,
        unsigned int *desiredCpuCount,
        bool *shareWithSystem,
        bool *profileFound)
{
  HRESULT GameProfileFromRawData; // ebx
  unsigned int v10; // edx
  __int64 rawDataLen; // rdx
  const unsigned __int8 *rawData; // r8
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !attribute )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 18;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      GameProfileFromRawData);
    return (unsigned int)GameProfileFromRawData;
  }
  if ( !gpuProfile )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 19;
    goto LABEL_23;
  }
  if ( !cpuProfile )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 20;
    goto LABEL_23;
  }
  if ( !desiredCpuCount )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 21;
    goto LABEL_23;
  }
  if ( !shareWithSystem )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 22;
    goto LABEL_23;
  }
  if ( !profileFound )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 23;
    goto LABEL_23;
  }
  if ( !countOfProcessors )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 24;
    goto LABEL_23;
  }
  *gpuProfile = -1;
  *cpuProfile = -1LL;
  rawDataLen = attribute->raw.rawDataLen;
  if ( (rawDataLen & 3) != 0 )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 32;
    goto LABEL_23;
  }
  rawData = attribute->raw.rawData;
  if ( (unsigned __int16)(*(_WORD *)rawData - 1) > 1u )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 40;
    goto LABEL_23;
  }
  if ( 4LL * *((unsigned __int16 *)rawData + 1) != rawDataLen - 4 )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 42;
    goto LABEL_23;
  }
  GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                             *(unsigned __int16 *)rawData,
                             rawDataLen - 4,
                             rawData + 4,
                             countOfProcessors,
                             gpuProfile,
                             cpuProfile,
                             desiredCpuCount,
                             shareWithSystem,
                             profileFound);
  if ( GameProfileFromRawData < 0 )
  {
    v10 = 44;
    goto LABEL_23;
  }
  return (unsigned int)GameProfileFromRawData;
}
