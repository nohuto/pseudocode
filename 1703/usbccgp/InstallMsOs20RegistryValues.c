/*
 * XREFs of InstallMsOs20RegistryValues @ 0x1C0029714
 * Callers:
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     GetNextMsOs20Descriptor @ 0x1C000FBAC (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C00295F8 (GetFunctionMsOs20FunctionSubset.c)
 *     SetPdoRegistryParameter @ 0x1C0029FD0 (SetPdoRegistryParameter.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v4; // rbx
  unsigned __int16 *v5; // rdx
  int v6; // edx
  int v7; // esi
  unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = GetFunctionMsOs20FunctionSubset(a1);
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v4 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v5 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + *FunctionMsOs20FunctionSubset);
  v8 = v5;
  while ( 1 )
  {
    if ( v5[1] == 4 )
    {
      v7 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), v5[2]);
      if ( v7 < 0 )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 392),
          v6,
          8,
          66,
          (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
          v7);
        return (unsigned int)v7;
      }
    }
    if ( !GetNextMsOs20Descriptor(v4, &v8) )
      break;
    v5 = v8;
    if ( !v8 )
      return 0LL;
  }
  return 3221225473LL;
}
