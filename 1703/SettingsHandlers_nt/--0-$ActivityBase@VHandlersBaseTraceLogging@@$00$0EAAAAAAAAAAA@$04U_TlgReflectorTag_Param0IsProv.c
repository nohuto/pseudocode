/*
 * XREFs of ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180178000
 * Callers:
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x180177E3C (--$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x180190AB4 (--$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E8E30 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax

  v2 = a1 + 56;
  *(_QWORD *)a1 = &wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 40) = a1 + 96;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v4 = (_QWORD *)(a1 + 136);
  *(_DWORD *)v2 = 0;
  *(_BYTE *)(v2 + 4) = 0;
  *(_QWORD *)(v2 + 48) = a2;
  *(_BYTE *)(v2 + 64) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 72) = 1LL;
  v4[18] = 0LL;
  v4[19] = 0LL;
  memset_0(v4, 0, 0x90uLL);
  *(_QWORD *)(v2 + 240) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  return result;
}
