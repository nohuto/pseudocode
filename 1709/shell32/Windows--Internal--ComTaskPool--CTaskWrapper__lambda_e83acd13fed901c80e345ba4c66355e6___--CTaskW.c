/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6___::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6_____lambda_e83acd13fed901c80e345ba4c66355e6___ @ 0x180267EC0
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180268234 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180090048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6___::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6_____lambda_e83acd13fed901c80e345ba4c66355e6___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_180509918;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 16) = 1;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 24);
  return result;
}
