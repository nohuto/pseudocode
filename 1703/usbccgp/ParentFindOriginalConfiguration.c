/*
 * XREFs of ParentFindOriginalConfiguration @ 0x1C0023894
 * Callers:
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0023710 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindOriginalConfiguration(__int64 a1, _BYTE *a2)
{
  char v2; // bl
  _DEVICE_OBJECT *v5; // rcx
  NTSTATUS PdoRegistryParameter; // eax
  int v7; // edx
  __int64 v9; // [rsp+28h] [rbp-20h]
  ULONG v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  LOBYTE(v10) = 0;
  v5 = *(_DEVICE_OBJECT **)(a1 + 24);
  v11 = 0;
  v12 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           v5,
                           (const WCHAR *)L"OriginalConfigurationValue",
                           &v12,
                           4u,
                           &v11,
                           0LL,
                           v10);
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v11 == 4 )
    {
      v2 = v12;
    }
    else
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 71, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    }
  }
  else
  {
    LODWORD(v9) = PdoRegistryParameter;
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v7, 8, 70, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids, v9);
  }
  *a2 = v2;
  return 0LL;
}
