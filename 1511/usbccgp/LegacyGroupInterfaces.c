/*
 * XREFs of LegacyGroupInterfaces @ 0x1C001D4E0
 * Callers:
 *     CreateFunctionList @ 0x1C001D3FC (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C00062D0 (InitializeFunctionAssoc.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     CleanFunctionList @ 0x1C000FE74 (CleanFunctionList.c)
 *     RecordStartFailData @ 0x1C000FF08 (RecordStartFailData.c)
 *     GetFunctionInterfaceListBase @ 0x1C001D650 (GetFunctionInterfaceListBase.c)
 */

__int64 __fastcall LegacyGroupInterfaces(__int64 a1, char **a2, unsigned int *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  unsigned int v8; // edi
  unsigned int v9; // ebp
  unsigned int v10; // r11d
  int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // r9
  char v14; // cl
  __int64 v15; // r9
  __int64 v16; // r8
  char v17; // cl
  char *PoolWithTag; // rax
  int v19; // edx
  char *v20; // rsi
  __int64 FunctionInterfaceListBase; // rax
  int v22; // ebp
  __int64 result; // rax
  __int64 v24; // r10
  unsigned int i; // edx
  __int64 v26; // r10
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned int v28; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  *a2 = 0LL;
  *a3 = 0;
  v8 = 0;
  v9 = *(unsigned __int8 *)(v3 + 4);
  while ( 1 )
  {
    v10 = -1;
    v11 = 0;
    v12 = 0;
    if ( v9 != 1 )
    {
      v13 = *(_QWORD *)(a1 + 88);
      do
      {
        v14 = *(_BYTE *)(*(_QWORD *)(v13 + 16LL * v12) + 5LL);
        if ( v14 != 13 )
        {
          if ( v11 == v8 )
            goto LABEL_11;
          if ( v14 == 1 )
          {
            if ( v10 == -1 )
              v10 = v12;
            v24 = *(_QWORD *)(16LL * (v12 + 1) + v13);
            if ( *(_BYTE *)(v24 + 5) != 1 || *(_BYTE *)(*(_QWORD *)(v13 + 16LL * v10) + 6LL) == *(_BYTE *)(v24 + 6) )
            {
              ++v11;
              v10 = -1;
            }
          }
          else
          {
            v10 = -1;
            if ( !*(_BYTE *)(*(_QWORD *)(v13 + 16LL * (v12 + 1)) + 3LL) )
              ++v11;
          }
        }
        ++v12;
      }
      while ( v12 < v9 - 1 );
    }
    if ( v11 != v8 )
      break;
LABEL_11:
    v15 = *(_QWORD *)(a1 + 88);
    v28 = 1;
    v16 = *(_QWORD *)(v15 + 16LL * v12);
    v17 = *(_BYTE *)(v16 + 5);
    if ( v17 == 13 )
      goto LABEL_15;
    if ( v17 == 1 )
    {
      for ( i = v12 + 1; i < v9; ++i )
      {
        v26 = *(_QWORD *)(v15 + 16LL * i);
        if ( *(_BYTE *)(v26 + 5) != 1 )
          break;
        if ( *(_BYTE *)(v26 + 6) == *(_BYTE *)(v16 + 6) )
          break;
      }
    }
    ++v8;
  }
  v28 = 0;
LABEL_15:
  if ( v8 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(
                            SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                            88LL * v8,
                            0x43627355u);
    v20 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 88LL * v8);
      while ( 1 )
      {
        FunctionInterfaceListBase = GetFunctionInterfaceListBase(a1, v4, &v28);
        if ( FunctionInterfaceListBase )
        {
          v22 = InitializeFunctionAssoc(
                  a1,
                  (__int64)&v20[88 * v4],
                  *(unsigned __int8 *)(*(_QWORD *)FunctionInterfaceListBase + 2LL),
                  v28);
          if ( v22 < 0 )
            break;
        }
        v20[88 * v4 + 4] = v4;
        if ( ++v4 >= v8 )
        {
          *a2 = v20;
          result = 0LL;
          *a3 = v8;
          return result;
        }
      }
      CleanFunctionList(v20, v8);
      return (unsigned int)v22;
    }
    else
    {
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v19, 8, 63, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
      LODWORD(Size) = 0;
      RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1128680498, 0LL, Size);
      return 3221225626LL;
    }
  }
  else
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v12, 8, 62, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
    LODWORD(Size) = 9;
    RecordStartFailData(a1, 0xC000009C, 0, -1610612730, 1128680497, *(void **)(a1 + 48), Size);
    return 3221225628LL;
  }
}
