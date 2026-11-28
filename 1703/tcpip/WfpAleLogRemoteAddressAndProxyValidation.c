/*
 * XREFs of WfpAleLogRemoteAddressAndProxyValidation @ 0x1C014523C
 * Callers:
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C01459BC (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 * Callees:
 *     WPP_SF_sSq @ 0x1C0144AB4 (WPP_SF_sSq.c)
 *     WPP_SF_s_IPV4_q @ 0x1C0144B5C (WPP_SF_s_IPV4_q.c)
 *     WPP_SF_s_IPV6_q @ 0x1C0144BC8 (WPP_SF_s_IPV6_q.c)
 *     WPP_SF_sq @ 0x1C0144C34 (WPP_SF_sq.c)
 */

__int64 __fastcall WfpAleLogRemoteAddressAndProxyValidation(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5)
{
  int v6; // ebx
  __int64 *v7; // r8
  __int64 v10; // r10
  unsigned int v11; // edi
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  unsigned int v14; // ebx
  unsigned __int16 v15; // dx

  v6 = a4;
  v7 = *(__int64 **)(a3 + 72);
  if ( v7 )
    v10 = *v7;
  else
    v10 = a3;
  v11 = (_DWORD)a4 != 0 ? 5 : 2;
  if ( v7 )
  {
    if ( (_DWORD)a4 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v13 = 21;
LABEL_10:
        WPP_SF_sSq(*((_QWORD *)v12 + 3), v13, (__int64)v7, a4, (const wchar_t *)(v10 + 96), a3);
LABEL_19:
        v12 = WPP_GLOBAL_Control;
      }
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v13 = 22;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
        "WfpAleLogRemoteAddressAndProxyValidation",
        a3);
      goto LABEL_19;
    }
  }
  if ( v6 )
  {
    v14 = a5 != 0 ? 5 : 2;
    if ( a2 == 2 )
    {
      if ( a5 )
      {
        if ( v12 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((unsigned __int8 *)v12 + 41) < v14
          || (*((_DWORD *)v12 + 11) & 0x10000) == 0 )
        {
          goto LABEL_37;
        }
        v15 = 24;
      }
      else
      {
        if ( v12 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((unsigned __int8 *)v12 + 41) < v14
          || (*((_DWORD *)v12 + 11) & 0x10000) == 0 )
        {
          goto LABEL_37;
        }
        v15 = 25;
      }
      WPP_SF_s_IPV4_q(*((_QWORD *)v12 + 3), v15, (__int64)v7, a4, a1, a3);
LABEL_37:
      v11 = a5 != 0 ? 5 : 2;
      return NetioNrtWppLogRecord(a3, v11);
    }
    if ( a5 )
    {
      if ( v12 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((unsigned __int8 *)v12 + 41) >= v14
        && (*((_DWORD *)v12 + 11) & 0x10000) != 0 )
      {
        WPP_SF_s_IPV6_q(*((_QWORD *)v12 + 3), 0x1Au, (__int64)v7, a4, a1, a3);
      }
      goto LABEL_37;
    }
    v11 = 2;
    if ( v12 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)v12 + 41) >= v14
      && (*((_DWORD *)v12 + 11) & 0x10000) != 0 )
    {
      WPP_SF_s_IPV6_q(*((_QWORD *)v12 + 3), 0x1Bu, (__int64)v7, a4, a1, a3);
    }
  }
  return NetioNrtWppLogRecord(a3, v11);
}
