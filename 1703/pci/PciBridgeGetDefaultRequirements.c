/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x1C003BD00
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C003B470 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciOverrideRequirement @ 0x1C003BE68 (PciOverrideRequirement.c)
 */

__int64 __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // ebx
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // r8
  __int64 v12; // rdx
  bool v13; // zf
  unsigned __int64 v14; // rax
  __int64 result; // rax
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  ULONGLONG v19; // rax

  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v7 = a2;
        v10 = a1 + 16;
        v9 = a3;
        v8 = 400LL;
      }
      else
      {
        v7 = a2 + 32;
        v8 = 420LL;
        v9 = a3 + 32;
        v10 = a1 + 48;
      }
    }
    else
    {
      v7 = a2 + 64;
      v8 = 440LL;
      v9 = a3 + 64;
      v10 = a1 + 80;
    }
    v11 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v8 + a1);
    v12 = *(_QWORD *)(v10 + 8);
    if ( *(_BYTE *)v10 )
    {
      *(_BYTE *)v7 = 1;
      *(_BYTE *)v9 = 1;
    }
    else
    {
      v13 = v11->Type == 0;
      *(_BYTE *)v7 = 0;
      *(_BYTE *)v9 = 0;
      if ( v13 )
      {
        *(_QWORD *)(v7 + 8) = v12;
        v14 = 0x8000000000000000uLL;
        if ( v12 )
        {
          if ( v12 >= 0 )
          {
            do
              v14 >>= 1;
            while ( (v14 & v12) == 0 );
          }
        }
        else
        {
          v14 = 1LL;
        }
        *(_QWORD *)(v7 + 16) = v14;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 1LL;
      }
      else
      {
        *(_QWORD *)(v7 + 16) = *(_QWORD *)(v10 + 16);
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v10 + 16);
        v19 = RtlCmDecodeMemIoResource(v11, 0LL);
        *(_QWORD *)(v7 + 8) = v19;
        *(_QWORD *)(v9 + 8) = v19;
      }
    }
  }
  result = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
  v16 = *(_QWORD *)(*(_QWORD *)(result + 8) + 8LL * *(unsigned __int8 *)(*(_QWORD *)a1 + 244LL) + 88);
  if ( v16 )
  {
    PciOverrideRequirement(v16 + 64, a2 + 64);
    PciOverrideRequirement(v17, a2);
    return PciOverrideRequirement(v18 + 32, a2 + 32);
  }
  return result;
}
