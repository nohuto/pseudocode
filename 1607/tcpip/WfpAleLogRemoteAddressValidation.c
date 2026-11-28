/*
 * XREFs of WfpAleLogRemoteAddressValidation @ 0x1C0146460
 * Callers:
 *     WfpAleValidateRemoteAddressInRecord @ 0x1C0146BB8 (WfpAleValidateRemoteAddressInRecord.c)
 * Callees:
 *     WPP_SF_qSD @ 0x1C0145C58 (WPP_SF_qSD.c)
 *     WPP_SF_q_IPV4_DD @ 0x1C0145D04 (WPP_SF_q_IPV4_DD.c)
 *     WPP_SF_q_IPV6_DD @ 0x1C0145D74 (WPP_SF_q_IPV6_DD.c)
 *     WPP_SF_s_IPV4_q @ 0x1C0145DE8 (WPP_SF_s_IPV4_q.c)
 *     WPP_SF_s_IPV6_q @ 0x1C0145E68 (WPP_SF_s_IPV6_q.c)
 */

__int64 __fastcall WfpAleLogRemoteAddressValidation(__int64 a1, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  unsigned int v6; // esi
  __int64 result; // rax
  unsigned int v8; // r15d
  TraceLoggingHProvider v9; // r10
  unsigned __int16 v10; // dx
  unsigned int v11; // r15d
  TraceLoggingHProvider v12; // r10
  unsigned __int16 v13; // dx
  __int64 v14; // [rsp+28h] [rbp-30h]

  v5 = 0;
  v6 = (_DWORD)a4 != 0 ? 5 : 2;
  if ( a2 == 2 )
  {
    result = *(_QWORD *)(a3 + 32);
    if ( result )
      v8 = *(unsigned __int16 *)result;
    else
      v8 = 0;
    if ( (_DWORD)a4 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
        if ( (unsigned int)result >= v6 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v10 = 21;
LABEL_14:
          result = WPP_SF_s_IPV4_q(*((_QWORD *)v9 + 3), v10, a3, a4, a1, a3);
          v9 = WPP_GLOBAL_Control;
          goto LABEL_15;
        }
        goto LABEL_15;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
        if ( (unsigned int)result >= v6 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v10 = 22;
          goto LABEL_14;
        }
LABEL_15:
        if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
        {
          result = *((unsigned __int8 *)v9 + 41);
          if ( (unsigned int)result >= v6 && (*((_DWORD *)v9 + 11) & 0x10000) != 0 )
          {
            LODWORD(v14) = v8;
            result = WPP_SF_qSD(*((_QWORD *)v9 + 3), 0x17u, a3, a3, a3 + 52, v14);
            v9 = WPP_GLOBAL_Control;
          }
        }
      }
    }
    if ( v8 )
    {
      do
      {
        if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
        {
          result = *((unsigned __int8 *)v9 + 41);
          if ( (unsigned int)result >= v6 && (*((_DWORD *)v9 + 11) & 0x10000) != 0 )
          {
            result = WPP_SF_q_IPV4_DD(*((_QWORD *)v9 + 3));
            v9 = WPP_GLOBAL_Control;
          }
        }
        ++v5;
      }
      while ( v5 < v8 );
    }
    return result;
  }
  result = *(_QWORD *)(a3 + 40);
  if ( result )
    v11 = *(unsigned __int16 *)result;
  else
    v11 = 0;
  if ( (_DWORD)a4 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= v6 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v13 = 25;
LABEL_38:
        result = WPP_SF_s_IPV6_q(*((_QWORD *)v12 + 3), v13, a3, a4, a1, a3);
        v12 = WPP_GLOBAL_Control;
        goto LABEL_39;
      }
      goto LABEL_39;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= v6 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v13 = 26;
        goto LABEL_38;
      }
LABEL_39:
      if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        result = *((unsigned __int8 *)v12 + 41);
        if ( (unsigned int)result >= v6 && (*((_DWORD *)v12 + 11) & 0x10000) != 0 )
        {
          LODWORD(v14) = v11;
          result = WPP_SF_qSD(*((_QWORD *)v12 + 3), 0x1Bu, a3, a3, a3 + 52, v14);
          v12 = WPP_GLOBAL_Control;
        }
      }
    }
  }
  if ( v11 )
  {
    do
    {
      if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        result = *((unsigned __int8 *)v12 + 41);
        if ( (unsigned int)result >= v6 && (*((_DWORD *)v12 + 11) & 0x10000) != 0 )
        {
          result = WPP_SF_q_IPV6_DD(*((_QWORD *)v12 + 3));
          v12 = WPP_GLOBAL_Control;
        }
      }
      ++v5;
    }
    while ( v5 < v11 );
  }
  return result;
}
