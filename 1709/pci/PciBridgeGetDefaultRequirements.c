/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x1C003F240
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C003E940 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciOverrideRequirement @ 0x1C003F3C4 (PciOverrideRequirement.c)
 */

void __fastcall PciBridgeGetDefaultRequirements(_DWORD *a1, __int64 a2, __int64 a3)
{
  int i; // esi
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  _DWORD *v10; // rdx
  _BYTE *v11; // r15
  __int64 v12; // rcx
  bool v13; // zf
  ULONGLONG v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx

  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v7 = a2;
        v10 = a1 + 4;
        v9 = a3;
        v8 = 100LL;
      }
      else
      {
        if ( i != 2 )
          return;
        v7 = a2 + 32;
        v8 = 105LL;
        v9 = a3 + 32;
        v10 = a1 + 12;
      }
    }
    else
    {
      v7 = a2 + 64;
      v8 = 110LL;
      v9 = a3 + 64;
      v10 = a1 + 20;
    }
    v11 = &a1[v8];
    v12 = *((_QWORD *)v10 + 1);
    if ( *(_BYTE *)v10 )
    {
      *(_BYTE *)v7 = 1;
      *(_BYTE *)v9 = 1;
    }
    else
    {
      v13 = *v11 == 0;
      *(_BYTE *)v7 = 0;
      *(_BYTE *)v9 = 0;
      if ( v13 )
      {
        *(_QWORD *)(v7 + 8) = v12;
        v15 = 0x8000000000000000uLL;
        if ( v12 )
        {
          if ( v12 >= 0 )
          {
            do
              v15 >>= 1;
            while ( (v15 & v12) == 0 );
          }
        }
        else
        {
          v15 = 1LL;
        }
        *(_QWORD *)(v7 + 16) = v15;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 1LL;
      }
      else
      {
        *(_QWORD *)(v7 + 16) = *((_QWORD *)v10 + 2);
        *(_QWORD *)(v9 + 16) = *((_QWORD *)v10 + 2);
        v14 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)&a1[v8], 0LL);
        *(_QWORD *)(v7 + 8) = v14;
        *(_QWORD *)(v9 + 8) = v14;
      }
    }
    if ( (a1[166] & 0x800000) != 0 || !*v11 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 88LL) + 8LL)
                      + 8LL * *(unsigned __int8 *)(*(_QWORD *)a1 + 244LL)
                      + 88);
      if ( v16 )
      {
        if ( i )
        {
          if ( i == 1 )
          {
            v17 = a2;
            v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 88LL) + 8LL)
                            + 8LL * *(unsigned __int8 *)(*(_QWORD *)a1 + 244LL)
                            + 88);
          }
          else
          {
            v17 = a2 + 32;
            v18 = v16 + 32;
          }
        }
        else
        {
          v17 = a2 + 64;
          v18 = v16 + 64;
        }
        PciOverrideRequirement(v18, v17);
      }
    }
  }
}
