/*
 * XREFs of IsMSOSCompatibleIDFlagSet @ 0x1C00295D8
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0021EE0 (GetPdoRegistryParameter.c)
 */

char __fastcall IsMSOSCompatibleIDFlagSet(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  NTSTATUS PdoRegistryParameter; // eax
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  __int64 v9; // [rsp+28h] [rbp-20h]
  ULONG v10; // [rsp+30h] [rbp-18h]
  NTSTATUS v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  LOBYTE(v10) = 1;
  v3 = *(_QWORD *)(a1 + 232);
  v11 = 0;
  v12 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           *(_DEVICE_OBJECT **)(v3 + 24),
                           (const WCHAR *)L"EnumeratorFlag",
                           &v12,
                           4u,
                           &v11,
                           0LL,
                           v10);
  if ( PdoRegistryParameter < 0 )
  {
    v6 = 2;
    LOBYTE(v5) = 2;
    v7 = 63;
LABEL_6:
    LODWORD(v9) = PdoRegistryParameter;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v5, v6, v7, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids, v9);
    return v1;
  }
  PdoRegistryParameter = v11;
  if ( v11 != 4 )
  {
    v7 = 64;
    LOBYTE(v5) = 2;
    v6 = 8;
    goto LABEL_6;
  }
  return v12 & 1;
}
