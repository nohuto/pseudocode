/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0006FD0
 * Callers:
 *     CreateFunctionList @ 0x1C002417C (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00059D0 (WPP_RECORDER_SF_dd.c)
 *     InitializeFunctionAssoc @ 0x1C0006E20 (InitializeFunctionAssoc.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     CleanFunctionList @ 0x1C0011098 (CleanFunctionList.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0011AD0 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int8 *v3; // r14
  _DWORD *v4; // rbp
  char v5; // r8
  char v6; // r15
  int v7; // r12d
  void *v8; // r13
  unsigned __int8 v10; // r9
  unsigned __int8 *v11; // rbx
  unsigned __int8 *v12; // rax
  int v13; // edx
  unsigned __int8 v14; // r15
  unsigned __int8 v16; // cl
  PVOID PoolWithTag; // rax
  int v18; // edx
  int v19; // edx
  unsigned __int8 v20; // si
  unsigned __int8 v21; // di
  __int64 v22; // rbp
  __int16 v23; // cx
  int v24; // edx
  __int64 v25; // rsi
  __int64 v26; // rbp
  int v27; // [rsp+20h] [rbp-68h]
  void *Src; // [rsp+28h] [rbp-60h]
  size_t Size; // [rsp+30h] [rbp-58h]
  size_t Sizea; // [rsp+30h] [rbp-58h]
  __int16 v34; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = a3;
  v34 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  v10 = v3[4];
  v11 = &v3[*((unsigned __int16 *)v3 + 1)];
  v12 = v3;
  v13 = v10;
  if ( v3 < v11 )
  {
    while ( 1 )
    {
      if ( v12[1] == 11 )
      {
        v16 = v12[3];
        if ( v16 > (unsigned __int8)v13 )
        {
          v7 = -1073741668;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x1Fu,
            (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids,
            v12[3],
            (unsigned __int8)v13);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v27 = 1229014065;
          goto LABEL_52;
        }
        ++v6;
        v5 = 1;
        LOBYTE(v13) = v13 - v16;
      }
      if ( *v12 )
      {
        v12 += *v12;
        if ( v12 < v11 )
          continue;
      }
      break;
    }
  }
  v14 = v13 + v6;
  if ( v5 )
  {
    if ( v14 <= v10 && v14 && (unsigned __int8)v13 <= v10 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 88LL * v14, 0x43627355u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 88LL * v14);
        v20 = 0;
        v21 = 0;
        if ( v3 < v11 )
        {
          v22 = a1;
          v23 = 0;
          do
          {
            if ( v3[1] == 11 )
            {
              if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v3, v22) )
              {
                v7 = -1073741668;
                LOBYTE(v24) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(v22 + 1368),
                  v24,
                  8,
                  34,
                  (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
                LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v22 + 48) + 2LL);
                RecordStartFailData(v22, -1073741668, 0, -1610612729, 1229014067, *(void **)(v22 + 48), Size);
                v4 = a3;
                goto LABEL_6;
              }
              if ( v21 >= v14 )
              {
                v7 = -1073741668;
                LOBYTE(v24) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(v22 + 1368),
                  v24,
                  8,
                  35,
                  (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
                LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v22 + 48) + 2LL);
                RecordStartFailData(v22, -1073741668, 0, -1610612729, 1229014068, *(void **)(v22 + 48), Size);
                v4 = a3;
                goto LABEL_6;
              }
              if ( v20 )
              {
                v7 = -1073741668;
                LOBYTE(v24) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(v22 + 1368),
                  v24,
                  8,
                  36,
                  (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
                LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v22 + 48) + 2LL);
                RecordStartFailData(v22, -1073741668, 0, -1610612729, 1229014069, *(void **)(v22 + 48), Size);
                v4 = a3;
                goto LABEL_6;
              }
              v25 = (__int64)v8 + 88 * v21;
              v7 = InitializeFunctionAssoc(v22, v25, v3[2], v3[3]);
              if ( v7 < 0 )
              {
                LOBYTE(v19) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(v22 + 1368),
                  v19,
                  8,
                  37,
                  (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
                LODWORD(Size) = 0;
                RecordStartFailData(v22, v7, 0, -1610612731, 1346978098, 0LL, Size);
                v4 = a3;
                goto LABEL_48;
              }
              *(_QWORD *)(v25 + 16) = v3;
              *(_BYTE *)(v25 + 4) = ++v21;
              v23 = v3[2];
              v20 = v3[3];
              v34 = v23;
            }
            if ( v3[1] == 4 )
            {
              if ( v20 )
              {
                if ( !v3[3] )
                {
                  if ( v3[2] != v23 )
                  {
                    LOBYTE(v19) = 2;
                    WPP_RECORDER_SF_(
                      *(_QWORD *)(v22 + 1368),
                      v19,
                      8,
                      38,
                      (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
                    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v22 + 48) + 2LL);
                    RecordStartFailData(v22, v7, 0, -1610612729, 1229014070, *(void **)(v22 + 48), Size);
                    v4 = a3;
                    v7 = -1073741668;
                    goto LABEL_6;
                  }
                  v34 = ++v23;
                  --v20;
                }
              }
              else if ( !v3[3] && v3[5] != 13 )
              {
                if ( v21 >= v14 )
                {
                  v7 = -1073741668;
                  LOBYTE(v19) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(v22 + 1368),
                    v19,
                    8,
                    39,
                    (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
                  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v22 + 48) + 2LL);
                  RecordStartFailData(v22, -1073741668, 0, -1610612729, 1229014071, *(void **)(v22 + 48), Size);
                  v4 = a3;
                  goto LABEL_6;
                }
                v26 = (__int64)v8 + 88 * v21;
                v7 = InitializeFunctionAssoc(a1, v26, v3[2], 1u);
                if ( v7 < 0 )
                {
                  LOBYTE(v19) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 1368),
                    v19,
                    8,
                    40,
                    (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
                  LODWORD(Size) = 0;
                  RecordStartFailData(a1, v7, 0, -1610612731, 1346978099, 0LL, Size);
                  v4 = a3;
                  goto LABEL_48;
                }
                v23 = v34;
                *(_BYTE *)(v26 + 4) = ++v21;
                v22 = a1;
              }
            }
            if ( !*v3 )
              break;
            v3 += *v3;
          }
          while ( v3 < v11 );
          if ( v20 )
          {
            v7 = -1073741668;
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v22 + 1368),
              v19,
              8,
              41,
              (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
            LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v22 + 48) + 2LL);
            RecordStartFailData(v22, -1073741668, 0, -1610612729, 1229014072, *(void **)(v22 + 48), Size);
            v4 = a3;
            goto LABEL_6;
          }
          v4 = a3;
        }
        if ( v21 == v14 )
        {
LABEL_48:
          if ( v7 >= 0 )
          {
            *v4 = v14;
            *a2 = v8;
            return (unsigned int)v7;
          }
        }
        else
        {
          v7 = -1073741668;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x2Au,
            (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids,
            v14,
            v21);
          LODWORD(Sizea) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Sizea);
        }
      }
      else
      {
        v7 = -1073741670;
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v18, 8, 33, (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
        LODWORD(Size) = 0;
        RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
      }
    }
    else
    {
      v7 = -1073741668;
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v13, 8, 32, (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      Src = *(void **)(a1 + 48);
      v27 = 1229014066;
LABEL_52:
      RecordStartFailData(a1, -1073741668, 0, -1610612729, v27, Src, Size);
    }
  }
LABEL_6:
  *v4 = 0;
  *a2 = 0LL;
  if ( v8 )
    CleanFunctionList(v8);
  return (unsigned int)v7;
}
