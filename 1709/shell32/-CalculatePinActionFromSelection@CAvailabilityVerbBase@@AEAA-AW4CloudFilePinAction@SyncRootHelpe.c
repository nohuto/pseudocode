/*
 * XREFs of ?CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA?AW4CloudFilePinAction@SyncRootHelpers@Internal@Windows@@PEAUIShellItemArray@@@Z @ 0x180376A70
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803772C0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAvailableOffline_AlreadyUnpinned@I@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX$$QEAI@Z @ 0x180375F3C (--$MakeAvailableOffline_AlreadyUnpinned@I@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX$$QEAI@.c)
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x180376F94 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 */

__int64 __fastcall CAvailabilityVerbBase::CalculatePinActionFromSelection(__int64 a1, struct IShellItemArray *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  BYTE2(v7) = 1;
  LOWORD(v7) = 0;
  v4 = CAvailabilityVerbBase::EvaluateVerbStateForSelection(
         (CAvailabilityVerbBase *)a1,
         a2,
         (struct CloudFileSelectionCharacteristics *)&v7);
  if ( v4 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 152) )
    {
      return BYTE2(v7) != 0 ? 3 : 1;
    }
    else if ( BYTE1(v7) )
    {
      return 2;
    }
    else if ( **(_DWORD **)(a1 + 216) == 1 )
    {
      v7 = 0;
      CloudFilesTelemetry::MakeAvailableOffline::MakeAvailableOffline_AlreadyUnpinned<unsigned int>(
        a1 + 168,
        (__int64)&v7);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v4);
  }
  return v2;
}
