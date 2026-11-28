/*
 * XREFs of GetFunctionMsOs20FunctionSubset @ 0x1C00295F8
 * Callers:
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0029544 (GetFunctionMsOs20CompatibleIDs.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029714 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x1C000FBAC (GetNextMsOs20Descriptor.c)
 */

unsigned __int16 *__fastcall GetFunctionMsOs20FunctionSubset(__int64 a1)
{
  unsigned __int16 *result; // rax
  __int64 v3; // rax
  char v4; // bp
  unsigned __int16 *v5; // rsi
  char v6; // al
  unsigned __int16 *v7; // rcx
  unsigned __int64 v8; // rdi
  int v9; // edx
  __int64 v10; // rax
  bool v11; // zf
  unsigned __int16 *v12; // rcx
  int v13; // r9d
  unsigned __int16 *v14; // [rsp+50h] [rbp+8h] BYREF

  result = *(unsigned __int16 **)(a1 + 368);
  if ( !result )
  {
    v3 = *(_QWORD *)(a1 + 232);
    v4 = 0;
    v5 = *(unsigned __int16 **)(v3 + 1128);
    v6 = *(_BYTE *)(v3 + 64);
    v7 = v5;
    v14 = v5;
    v8 = (unsigned __int64)v5 + v5[4];
    if ( v6 )
      v4 = v6;
    while ( v7[1] != 1 || *((_BYTE *)v7 + 4) != v4 )
    {
      if ( !GetNextMsOs20Descriptor(v8, &v14) )
      {
        v13 = 68;
        goto LABEL_19;
      }
      v7 = v14;
      if ( !v14 )
        goto LABEL_10;
    }
    v10 = *v7;
    v8 = (unsigned __int64)v7 + v7[3];
    v11 = (unsigned __int16 *)((char *)v7 + v10) == 0LL;
    v12 = (unsigned __int16 *)((char *)v7 + v10);
    v14 = v12;
    if ( v11 )
    {
LABEL_10:
      v12 = v5;
      v14 = v5;
      goto LABEL_11;
    }
    while ( 1 )
    {
LABEL_11:
      if ( v12[1] == 2 && *((unsigned __int8 *)v12 + 4) == *(_DWORD *)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 368) = v12;
        return v12;
      }
      if ( !GetNextMsOs20Descriptor(v8, &v14) )
        break;
      v12 = v14;
      if ( !v14 )
        return 0LL;
    }
    v13 = 69;
LABEL_19:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v9, 8, v13, (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids);
    return 0LL;
  }
  return result;
}
