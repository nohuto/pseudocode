/*
 * XREFs of InstallMsOs20RegistryValues @ 0x1C0024150
 * Callers:
 *     InstallExtPropDesc @ 0x1C001F5D0 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     GetNextMsOs20Descriptor @ 0x1C000EAF4 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002403C (GetFunctionMsOs20FunctionSubset.c)
 *     SetPdoRegistryParameter @ 0x1C00249DC (SetPdoRegistryParameter.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v4; // rbx
  unsigned __int16 *v5; // rdx
  int v6; // eax
  int v7; // edx
  unsigned int v8; // esi
  unsigned __int16 *v9; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = GetFunctionMsOs20FunctionSubset(a1);
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v4 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v5 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + *FunctionMsOs20FunctionSubset);
  v9 = v5;
  while ( 1 )
  {
    if ( v5[1] == 4 )
    {
      v6 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), v5[2]);
      v8 = v6;
      if ( v6 < 0 )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 392),
          v7,
          8,
          65,
          (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
          v6);
        return v8;
      }
    }
    if ( !GetNextMsOs20Descriptor(v4, &v9) )
      break;
    v5 = v9;
    if ( !v9 )
      return 0LL;
  }
  return 3221225473LL;
}
