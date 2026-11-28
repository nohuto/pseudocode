/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0006470
 * Callers:
 *     CreateFunctionList @ 0x1C001D3FC (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0005700 (WPP_RECORDER_SF_dd.c)
 *     InitializeFunctionAssoc @ 0x1C00062D0 (InitializeFunctionAssoc.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     CleanFunctionList @ 0x1C000FE74 (CleanFunctionList.c)
 *     RecordStartFailData @ 0x1C000FF08 (RecordStartFailData.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C001084C (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int8 *v3; // r15
  char v4; // r8
  char v5; // r12
  int v6; // r13d
  __int64 v7; // rbp
  unsigned __int8 *v8; // rax
  unsigned __int8 v9; // r9
  unsigned __int8 *v10; // rbx
  int v11; // edx
  unsigned __int8 v12; // r12
  unsigned __int8 v14; // cl
  PVOID PoolWithTag; // rax
  int v16; // edx
  int v17; // edx
  PVOID v18; // r14
  unsigned __int8 v19; // si
  unsigned __int8 v20; // di
  char v21; // bp
  __int16 v22; // cx
  int v23; // edx
  __int64 v24; // rsi
  __int64 v25; // r14
  int v26; // [rsp+20h] [rbp-78h]
  void *Src; // [rsp+28h] [rbp-70h]
  size_t Size; // [rsp+30h] [rbp-68h]
  PVOID P; // [rsp+40h] [rbp-58h]
  __int16 v33; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v33 = 0;
  v5 = 0;
  P = 0LL;
  v6 = 0;
  v7 = a1;
  v8 = v3;
  v9 = v3[4];
  v10 = &v3[*((unsigned __int16 *)v3 + 1)];
  v11 = v9;
  if ( v3 < v10 )
  {
    while ( 1 )
    {
      if ( v8[1] == 11 )
      {
        v14 = v8[3];
        if ( v14 > (unsigned __int8)v11 )
        {
          v6 = -1073741668;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v7 + 1368),
            2u,
            8u,
            0x1Fu,
            (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
            v8[3],
            (unsigned __int8)v11);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v7 + 48) + 2LL);
          Src = *(void **)(v7 + 48);
          v26 = 1229014065;
          goto LABEL_52;
        }
        ++v5;
        v4 = 1;
        LOBYTE(v11) = v11 - v14;
      }
      if ( *v8 )
      {
        v8 += *v8;
        if ( v8 < v10 )
          continue;
      }
      break;
    }
  }
  v12 = v11 + v5;
  if ( !v4 )
    goto LABEL_6;
  if ( v12 > v9 || !v12 || (unsigned __int8)v11 > v9 )
  {
    v6 = -1073741668;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(v7 + 1368), v11, 8, 32, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v7 + 48) + 2LL);
    Src = *(void **)(v7 + 48);
    v26 = 1229014066;
    goto LABEL_52;
  }
  PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 88LL * v12, 0x43627355u);
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(v7 + 1368), v16, 8, 33, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
    LODWORD(Size) = 0;
    RecordStartFailData(v7, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
    goto LABEL_6;
  }
  memset(PoolWithTag, 0, 88LL * v12);
  v18 = P;
  v19 = 0;
  v20 = 0;
  if ( v3 < v10 )
  {
    v21 = 1;
    v22 = 0;
    do
    {
      if ( v3[1] == 11 )
      {
        if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v3, a1) )
        {
          v6 = -1073741668;
          LOBYTE(v23) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v23,
            8,
            34,
            (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
          goto LABEL_6;
        }
        if ( v20 >= v12 )
        {
          v6 = -1073741668;
          LOBYTE(v23) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v23,
            8,
            35,
            (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
          goto LABEL_6;
        }
        if ( v19 )
        {
          v6 = -1073741668;
          LOBYTE(v23) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v23,
            8,
            36,
            (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
          goto LABEL_6;
        }
        v24 = (__int64)v18 + 88 * v20;
        v6 = InitializeFunctionAssoc(a1, v24, v3[2], v3[3]);
        if ( v6 < 0 )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v17,
            8,
            37,
            (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
          LODWORD(Size) = 0;
          RecordStartFailData(a1, v6, 0, -1610612731, 1346978098, 0LL, Size);
          goto LABEL_48;
        }
        *(_BYTE *)(v24 + 4) = v21;
        ++v20;
        *(_QWORD *)(v24 + 16) = v3;
        ++v21;
        v22 = v3[2];
        v19 = v3[3];
        v33 = v22;
      }
      if ( v3[1] == 4 )
      {
        if ( v19 )
        {
          if ( !v3[3] )
          {
            if ( v3[2] != v22 )
            {
              LOBYTE(v17) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v17,
                8,
                38,
                (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, v6, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
              v6 = -1073741668;
              goto LABEL_6;
            }
            v33 = ++v22;
            --v19;
          }
        }
        else if ( !v3[3] && v3[5] != 13 )
        {
          if ( v20 >= v12 )
          {
            v6 = -1073741668;
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v17,
              8,
              39,
              (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
            LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
            RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
            goto LABEL_6;
          }
          v25 = (__int64)v18 + 88 * v20;
          v6 = InitializeFunctionAssoc(a1, v25, v3[2], 1u);
          if ( v6 < 0 )
          {
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v17,
              8,
              40,
              (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
            LODWORD(Size) = 0;
            RecordStartFailData(a1, v6, 0, -1610612731, 1346978099, 0LL, Size);
            v18 = P;
            goto LABEL_48;
          }
          v22 = v33;
          ++v20;
          *(_BYTE *)(v25 + 4) = v21++;
          v18 = P;
        }
      }
      if ( !*v3 )
        break;
      v3 += *v3;
    }
    while ( v3 < v10 );
    if ( v19 )
    {
      v6 = -1073741668;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v17, 8, 41, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
      goto LABEL_6;
    }
    v7 = a1;
  }
  if ( v20 != v12 )
  {
    v6 = -1073741668;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(v7 + 1368),
      2u,
      8u,
      0x2Au,
      (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
      v12,
      v20);
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v7 + 48) + 2LL);
    Src = *(void **)(v7 + 48);
    v26 = 1229014073;
LABEL_52:
    RecordStartFailData(v7, -1073741668, 0, -1610612729, v26, Src, Size);
    goto LABEL_6;
  }
LABEL_48:
  if ( v6 >= 0 )
  {
    *a3 = v12;
    *a2 = v18;
    return (unsigned int)v6;
  }
LABEL_6:
  *a2 = 0LL;
  *a3 = 0;
  if ( P )
    CleanFunctionList(P);
  return (unsigned int)v6;
}
