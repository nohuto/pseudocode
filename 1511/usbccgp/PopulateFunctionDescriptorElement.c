/*
 * XREFs of PopulateFunctionDescriptorElement @ 0x1C0026A38
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x1C00268C4 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x1C0025288 (BuildIds.c)
 *     CountListEntries @ 0x1C0025EF4 (CountListEntries.c)
 *     DestroyFunctionDescriptorElement @ 0x1C0026048 (DestroyFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorElement(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  _QWORD *v3; // rdi
  char v7; // al
  __int64 v8; // r8
  POOL_TYPE Blink_high; // ecx
  char v10; // bl
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r8
  char v14; // bl
  int v15; // ebx

  v3 = (_QWORD *)(a2 + 16);
  v7 = CountListEntries((_QWORD **)(a2 + 16));
  *(_DWORD *)(v8 + 64) = 0;
  Blink_high = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink);
  v10 = v7 + 1;
  *(_BYTE *)(v8 + 1) = v7 + 1;
  PoolWithTag = ExAllocatePoolWithTag(Blink_high, 8LL * (unsigned __int8)(v7 + 1), 0x43627355u);
  a3->Buffer = (unsigned __int16 *)PoolWithTag;
  if ( PoolWithTag )
  {
    v12 = PoolWithTag + 1;
    v13 = (_QWORD *)*v3;
    *PoolWithTag = *(_QWORD *)(a2 + 32);
    v14 = v10 - 1;
    if ( v14 )
    {
      do
      {
        if ( v13 == v3 )
          break;
        *v12++ = v13[4];
        v13 = (_QWORD *)*v13;
        --v14;
      }
      while ( v14 );
      if ( v14 )
        goto LABEL_8;
    }
    if ( v13 != v3 )
LABEL_8:
      v15 = -1073741595;
    else
      v15 = BuildIds(a1, a2, a3);
  }
  else
  {
    v15 = -1073741670;
  }
  if ( v15 < 0 )
    DestroyFunctionDescriptorElement(a3);
  return (unsigned int)v15;
}
