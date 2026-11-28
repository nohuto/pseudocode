/*
 * XREFs of SetUserGeoID @ 0x1800AE840
 * Callers:
 *     <none>
 * Callees:
 *     NlsWriteEtwEvent @ 0x180004420 (NlsWriteEtwEvent.c)
 *     CheckGroupPolicyEnabled @ 0x180006830 (CheckGroupPolicyEnabled.c)
 *     SetRegValue @ 0x180007AE8 (SetRegValue.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     NlsConvertIntegerToString @ 0x180028914 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     NlsEventDataDescCreate @ 0x1800ACF40 (NlsEventDataDescCreate.c)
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
  __int64 Buffer; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR v15; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *p_Buffer; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  WCHAR v20; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v21[526]; // [rsp+8Ah] [rbp-7Eh] BYREF

  LODWORD(Buffer) = GeoId;
  Handle = 0LL;
  v20 = 0;
  v1 = 0LL;
  memset_0(v21, 0, 0x206uLL);
  v2 = dword_1801C0E10;
  v3 = qword_1801C0E18;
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
    if ( (_DWORD)Buffer == *(_DWORD *)(v8 + v3) )
      break;
    if ( (int)Buffer >= *(_DWORD *)(v8 + v3) )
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
  if ( (int)OpenRegKeyForUser(&Handle, 0LL, (__int64)L"Control Panel\\International\\Geo", 0x2001Fu, 3u) < 0 )
    goto LABEL_12;
  NlsConvertIntegerToString(Buffer, 0xAu, 0, &v20, 0x104u);
  v10 = NlsStrLenW(&v20);
  v11 = SetRegValue(Handle, v1, &v20, 2 * v10 + 2) == 0;
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v11 )
  {
    NlsEventDataDescCreate((__int64)v16, 1, &v15, 4u);
    NlsEventDataDescCreate((__int64)v17, 0, &v20, 0x208u);
    v19 = 4LL;
    p_Buffer = &Buffer;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_USER_GEO_ID, 3u, (_EVENT_DATA_DESCRIPTOR *)v16);
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, &Buffer, 4u, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v11;
}
