/*
 * XREFs of ParentFindAltConfiguration @ 0x1C0023640
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C001CA10 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindAltConfiguration(__int64 a1, _BYTE *a2)
{
  NTSTATUS PdoRegistryParameter; // eax
  int v5; // edx
  char v6; // di
  int v7; // ebx
  __int64 v9; // [rsp+28h] [rbp-30h]
  ULONG v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  v11 = 0;
  LOBYTE(v10) = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           *(_DEVICE_OBJECT **)(a1 + 24),
                           (const WCHAR *)L"AltConfigurationValue",
                           &v11,
                           4u,
                           &v12,
                           0LL,
                           v10);
  v6 = v11;
  v7 = PdoRegistryParameter;
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v12 != 4 || (_BYTE)v11 == *a2 || (unsigned __int8)v11 >= *(_BYTE *)(a1 + 113) )
    {
      LODWORD(v9) = v11;
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v5,
        8,
        68,
        (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
        v9);
      v7 = -1073741811;
    }
  }
  else
  {
    LODWORD(v9) = PdoRegistryParameter;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v5, 1, 67, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids, v9);
  }
  if ( v7 >= 0 )
    *a2 = v6;
  return (unsigned int)v7;
}
