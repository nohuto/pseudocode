/*
 * XREFs of ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K@Z @ 0x1801F5E50
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1801F331C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YAJKPEBEKPEAKPEA_K@Z @ 0x1801F5F34 (-GetGameProfileFromRawData@AutoGameProfile@@YAJKPEBEKPEAKPEA_K@Z.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromAttribute(
        KnownGameList::AttributeValue *attribute,
        unsigned int countOfProcessors,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile)
{
  HRESULT GameProfileFromRawData; // ebx
  unsigned int v7; // edx
  __int64 rawDataLen; // r8
  const unsigned __int8 *rawData; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !attribute )
  {
    GameProfileFromRawData = -2147024809;
    v7 = 16;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      GameProfileFromRawData);
    return (unsigned int)GameProfileFromRawData;
  }
  if ( !gpuProfile )
  {
    GameProfileFromRawData = -2147024809;
    v7 = 17;
    goto LABEL_17;
  }
  if ( !cpuProfile )
  {
    GameProfileFromRawData = -2147024809;
    v7 = 18;
    goto LABEL_17;
  }
  if ( !countOfProcessors )
  {
    GameProfileFromRawData = -2147024809;
    v7 = 19;
    goto LABEL_17;
  }
  *gpuProfile = -1;
  *cpuProfile = -1LL;
  rawDataLen = attribute->raw.rawDataLen;
  if ( (rawDataLen & 3) != 0 )
  {
    GameProfileFromRawData = -2147024809;
    v7 = 27;
    goto LABEL_17;
  }
  rawData = attribute->raw.rawData;
  if ( *(_WORD *)rawData != 1 )
  {
    GameProfileFromRawData = -2147024809;
    v7 = 35;
    goto LABEL_17;
  }
  if ( 4LL * *((unsigned __int16 *)rawData + 1) != rawDataLen - 4 )
  {
    GameProfileFromRawData = -2147024809;
    v7 = 37;
    goto LABEL_17;
  }
  GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                             rawDataLen - 4,
                             rawData + 4,
                             countOfProcessors,
                             gpuProfile,
                             cpuProfile);
  if ( GameProfileFromRawData < 0 )
  {
    v7 = 39;
    goto LABEL_17;
  }
  return (unsigned int)GameProfileFromRawData;
}
