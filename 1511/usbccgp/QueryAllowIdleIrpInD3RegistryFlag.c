/*
 * XREFs of QueryAllowIdleIrpInD3RegistryFlag @ 0x1C00058A0
 * Callers:
 *     DispatchPdoPnp @ 0x1C001B190 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     GetPdoRegistryParameter @ 0x1C001CA10 (GetPdoRegistryParameter.c)
 */

PDEVICE_OBJECT __fastcall QueryAllowIdleIrpInD3RegistryFlag(__int64 a1)
{
  __int64 v2; // rcx
  PDEVICE_OBJECT result; // rax
  int v4; // edx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 224);
  v5 = 0;
  result = (PDEVICE_OBJECT)GetPdoRegistryParameter(v2, L"AllowIdleIrpInD3", &v5, 4LL, &v6, 0LL, 0);
  if ( (int)result >= 0 && v6 == 4 && v5 )
  {
    *(_BYTE *)(a1 + 302) = 1;
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v4) = 5;
      return (PDEVICE_OBJECT)WPP_RECORDER_SF_(
                               *(_QWORD *)(a1 + 392),
                               v4,
                               1,
                               61,
                               (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
    }
  }
  return result;
}
