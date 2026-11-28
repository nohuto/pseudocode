/*
 * XREFs of IPsecFwdStateLogClosed @ 0x1C0221F3C
 * Callers:
 *     IPsecDeleteFwdStateEntry @ 0x1C0221B44 (IPsecDeleteFwdStateEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IPsecSerializeIPv4AddressEventParam @ 0x1C017FF74 (IPsecSerializeIPv4AddressEventParam.c)
 *     IPsecFwdStateLog @ 0x1C0221EF4 (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogClosed(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rcx
  int v4; // r10d
  int v5; // r11d
  unsigned int v6; // edx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rax
  ULONG v15; // edx
  const EVENT_DESCRIPTOR *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-59h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v20[3]; // [rsp+38h] [rbp-41h]
  _QWORD v21[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v22[12]; // [rsp+60h] [rbp-19h] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = (_QWORD *)(a1 + 304);
  if ( !*v3 )
    return v2;
  v4 = 4;
  v5 = 1;
  v6 = 2;
  v18 = MEMORY[0xFFFFF78000000014];
  v20[1] = v1 + 272;
  v7 = *(_DWORD *)(v1 + 216);
  v19 = v3;
  v20[0] = 8LL;
  v20[2] = 1LL;
  if ( v7 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v21, v1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v22, v8 + 220);
LABEL_6:
    v6 = v4;
    goto LABEL_7;
  }
  if ( v7 == 6 )
  {
    v21[1] = 16LL;
    v21[0] = v1 + 236;
    v22[0] = v1 + 220;
    v22[1] = 16LL;
    goto LABEL_6;
  }
LABEL_7:
  v9 = 2LL * v6;
  v20[v9 - 1] = v1 + 270;
  v20[v9] = 2LL;
  v10 = v5 + v6;
  v11 = v5 + v10;
  v10 *= 2LL;
  v20[v10 - 1] = v1 + 268;
  v20[v10] = 2LL;
  v12 = v11;
  v13 = v5 + v11;
  v12 *= 2LL;
  v20[v12 - 1] = v1 + 312;
  v20[v12] = 8LL;
  v14 = 2LL * v13;
  v15 = v13 + 1;
  v20[v14 - 1] = &v18;
  v16 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowClosed;
  v20[v14] = 8LL;
  if ( *(_DWORD *)(v1 + 216) != 6 )
    v16 = &BfeResourceFlowClosedV4;
  return IPsecFwdStateLog(v16, v15, (PEVENT_DATA_DESCRIPTOR)&v19);
}
