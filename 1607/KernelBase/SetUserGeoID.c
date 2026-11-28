/*
 * XREFs of SetUserGeoID @ 0x1800AD830
 * Callers:
 *     <none>
 * Callees:
 *     NlsWriteEtwEvent @ 0x180005F60 (NlsWriteEtwEvent.c)
 *     CheckGroupPolicyEnabled @ 0x180008C60 (CheckGroupPolicyEnabled.c)
 *     NlsConvertIntegerToString @ 0x18001FDE4 (NlsConvertIntegerToString.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     SetRegValue @ 0x1800721F8 (SetRegValue.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  const WCHAR *v1; // rbx
  int v2; // esi
  __int64 v3; // rdi
  ULONG v4; // ecx
  int v5; // r8d
  int v6; // r9d
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  BOOL v11; // ebx
  signed int Buffer; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[16]; // [rsp+58h] [rbp-A8h] BYREF
  signed int *p_Buffer; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+74h] [rbp-8Ch]
  wchar_t v21[264]; // [rsp+80h] [rbp-80h] BYREF

  Buffer = GeoId;
  v1 = 0LL;
  Handle = 0LL;
  memset_0(v21, 0, 0x208uLL);
  v2 = dword_1801F1ED0;
  v3 = qword_1801F1ED8;
  if ( (unsigned int)CheckGroupPolicyEnabled((__int64)L"PreventGeoIdChange", 1) )
  {
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_GEO_ID_CHANGE, 0, 0LL);
    v4 = 1260;
LABEL_24:
    RtlSetLastWin32Error(v4);
    return 0;
  }
  v5 = v2 - 1;
  v6 = 0;
  v7 = (v2 - 1) >> 1;
  if ( v2 - 1 < 0 )
    goto LABEL_23;
  while ( 1 )
  {
    v8 = 104LL * v7;
    if ( Buffer == *(_DWORD *)(v8 + v3) )
      break;
    if ( Buffer >= *(_DWORD *)(v8 + v3) )
      v6 = v7 + 1;
    else
      v5 = v7 - 1;
    v7 = (v5 + v6) >> 1;
    if ( v6 > v5 )
      goto LABEL_15;
  }
  v9 = 104LL * v7;
  if ( *(_DWORD *)(v9 + v3 + 52) == 14 )
  {
    v1 = L"Region";
  }
  else
  {
    if ( *(_DWORD *)(v9 + v3 + 52) != 16 )
    {
LABEL_12:
      v4 = 1359;
      goto LABEL_24;
    }
    v1 = L"Nation";
  }
LABEL_15:
  if ( v6 > v5 )
  {
LABEL_23:
    v4 = 87;
    goto LABEL_24;
  }
  if ( (int)OpenRegKeyForUser(&Handle, 0LL, (size_t *)L"Control Panel\\International\\Geo", 0x2001Fu, 3u) < 0 )
    goto LABEL_12;
  NlsConvertIntegerToString(Buffer, 0xAu, 0, v21, 0x104u);
  v10 = NlsStrLenW(v21);
  v11 = SetRegValue(Handle, v1, v21, 2 * v10 + 2) == 0;
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v11 )
  {
    NlsEventDataDescCreate((__int64)v16, 1, &v15, 4u);
    NlsEventDataDescCreate((__int64)v17, 0, v21, 0x208u);
    v20 = 0;
    p_Buffer = &Buffer;
    v19 = 4;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_USER_GEO_ID, 3u, (_EVENT_DATA_DESCRIPTOR *)v16);
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, &Buffer, 4u, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v11;
}
