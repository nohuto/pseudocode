/*
 * XREFs of IPsecFwdStateLogNew @ 0x1C01FC85C
 * Callers:
 *     IPsecCreateFwdState @ 0x1C01FC010 (IPsecCreateFwdState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IPsecSerializeIPv4AddressEventParam @ 0x1C00BDE70 (IPsecSerializeIPv4AddressEventParam.c)
 *     IPsecFwdStateLog @ 0x1C01FC6A0 (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogNew(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // r10d
  int v4; // r11d
  int v5; // eax
  unsigned int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rcx
  ULONG v12; // edx
  bool v13; // zf
  const EVENT_DESCRIPTOR *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v17[3]; // [rsp+28h] [rbp-41h]
  _QWORD v18[2]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v19[12]; // [rsp+50h] [rbp-19h] BYREF

  v1 = 0LL;
  v2 = a1;
  if ( !*(_QWORD *)(a1 + 304) )
    return v1;
  v16 = a1 + 304;
  v3 = 4;
  v17[0] = 8LL;
  v17[1] = a1 + 272;
  v4 = 1;
  v5 = *(_DWORD *)(a1 + 216);
  v6 = 2;
  v17[2] = 1LL;
  if ( v5 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v18, a1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v19, v7 + 220);
LABEL_6:
    v6 = v3;
    goto LABEL_7;
  }
  if ( v5 == 6 )
  {
    v18[1] = 16LL;
    v18[0] = a1 + 236;
    v19[0] = a1 + 220;
    v19[1] = 16LL;
    goto LABEL_6;
  }
LABEL_7:
  v8 = 2LL * v6;
  v17[v8 - 1] = v2 + 270;
  v17[v8] = 2LL;
  v9 = v4 + v6;
  v10 = v4 + v9;
  v9 *= 2LL;
  v17[v9 - 1] = v2 + 268;
  v17[v9] = 2LL;
  v11 = v10;
  v12 = v4 + v10;
  v11 *= 2LL;
  v13 = *(_DWORD *)(v2 + 216) == 6;
  v17[v11 - 1] = v2 + 312;
  v17[v11] = 8LL;
  v14 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowNew;
  if ( !v13 )
    v14 = &BfeResourceFlowNewV4;
  return IPsecFwdStateLog(v14, v12, (PEVENT_DATA_DESCRIPTOR)&v16);
}
