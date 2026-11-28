/*
 * XREFs of PopulateFunctionDescriptorArray @ 0x1C002BB10
 * Callers:
 *     CdcCallback @ 0x1C002AE60 (CdcCallback.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002BB10 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x1C002A4C8 (BuildIds.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002B288 (DestroyFunctionDescriptorElement.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002BB10 (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002BC84 (PopulateFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorArray(
        __int64 a1,
        __int64 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  __int64 v5; // rbp
  int v6; // esi
  unsigned __int8 v7; // bl
  __int64 *v9; // rax
  __int64 v10; // rax
  POOL_TYPE DeviceRoutine; // ecx
  _QWORD *PoolWithTag; // rax
  __int64 v14; // [rsp+60h] [rbp+8h]
  unsigned __int8 v16; // [rsp+70h] [rbp+18h]
  unsigned __int8 v17; // [rsp+78h] [rbp+20h] BYREF

  v16 = a3;
  v14 = a1;
  v5 = *a2;
  v6 = 0;
  v7 = 0;
  v9 = a2;
  while ( (__int64 *)v5 != v9 && v7 < a3 )
  {
    v10 = *(_QWORD *)(v5 + 32);
    if ( *(_BYTE *)(v10 + 5) != 2 || *(_BYTE *)(v10 + 6) != 8 )
    {
      v6 = PopulateFunctionDescriptorElement(a1, v5, a4);
      if ( v6 >= 0 )
      {
        a4 += 80LL;
        ++v7;
      }
      goto LABEL_18;
    }
    if ( !*(_DWORD *)(v5 + 44) )
      goto LABEL_13;
    DeviceRoutine = (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine;
    *(_DWORD *)(a4 + 64) = 0;
    *(_BYTE *)(a4 + 1) = 1;
    PoolWithTag = ExAllocatePoolWithTag(DeviceRoutine, 8uLL, 0x43627355u);
    *(_QWORD *)(a4 + 8) = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = *(_QWORD *)(v5 + 32);
      v6 = BuildIds(v14, v5, (_UNICODE_STRING *)a4);
    }
    else
    {
      v6 = -1073741670;
    }
    if ( v6 >= 0 )
    {
      a3 = v16;
      a4 += 80LL;
      LODWORD(a1) = v14;
      ++v7;
LABEL_13:
      if ( v7 < a3 )
      {
        v17 = 0;
        v6 = PopulateFunctionDescriptorArray(a1, (int)v5 + 16, a3 - v7, a4, (__int64)&v17);
        if ( v6 >= 0 )
        {
          a4 += 80LL * v17;
          v7 += v17;
        }
      }
      goto LABEL_18;
    }
    DestroyFunctionDescriptorElement((_QWORD *)a4);
LABEL_18:
    v5 = *(_QWORD *)v5;
    a3 = v16;
    v9 = a2;
    a1 = v14;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    if ( (__int64 *)v5 == v9 && v7 <= a3 )
    {
      *a5 = v7;
      return (unsigned int)v6;
    }
    v6 = -1073741595;
  }
  for ( ; v7; --v7 )
  {
    a4 -= 80LL;
    DestroyFunctionDescriptorElement((_QWORD *)a4);
  }
  return (unsigned int)v6;
}
