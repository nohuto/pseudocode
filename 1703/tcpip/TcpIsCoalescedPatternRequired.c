/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C011DC40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqhhhq @ 0x1C0121A34 (Template_pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0125B64 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  char v4; // al
  unsigned __int16 v8; // r12
  __int16 v9; // di
  __int64 v10; // r13
  unsigned __int16 v11; // di
  unsigned int TcpInterfaceParametersByLuid; // esi
  char *v13; // rdx
  __int64 v15; // rcx
  int *v16; // rcx
  int v17; // eax
  __int128 v18; // xmm0
  char v19; // [rsp+20h] [rbp-59h]
  bool v20; // [rsp+50h] [rbp-29h]
  unsigned __int16 v21; // [rsp+52h] [rbp-27h]
  int v22; // [rsp+54h] [rbp-25h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-11h]
  _BYTE v25[8]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-1h] BYREF

  v4 = *(_BYTE *)(a2 + 32);
  v26[0] = a3;
  v20 = (v4 & 4) != 0;
  v21 = 0;
  v22 = 0;
  LOBYTE(v8) = 0;
  if ( (v4 & 4) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 104);
    v9 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v9 = *(_WORD *)(a1 + 112);
    v10 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  *a3 = 0;
  v11 = __ROR2__(v9, 8);
  TcpInterfaceParametersByLuid = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), v25, v23);
  if ( TcpInterfaceParametersByLuid )
    goto LABEL_7;
  if ( v23[5] )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(v24) )
    {
      TcpInterfaceParametersByLuid = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15) )
    {
      NetioNcmQueryRtcPortRange(&v22, 6LL);
      v21 = __ROR2__(v22, 8);
      v8 = HIWORD(v22) + v21 - 1;
      if ( v21 <= v11 && v11 <= v8 )
      {
        TcpInterfaceParametersByLuid = -1073741269;
        goto LABEL_7;
      }
    }
    v13 = (char *)v26[0];
    *(_BYTE *)v26[0] = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
    if ( v20 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v17 = *(_DWORD *)(a2 + 52);
        goto LABEL_27;
      }
      v18 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v16 = **(int ***)(**(_QWORD **)(a1 + 24) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
      {
        v17 = *v16;
LABEL_27:
        *(_DWORD *)(a4 + 4) = v17;
        goto LABEL_8;
      }
      v18 = *(_OWORD *)v16;
    }
    *(_OWORD *)(a4 + 4) = v18;
    goto LABEL_8;
  }
  TcpInterfaceParametersByLuid = -1073741637;
LABEL_7:
  v13 = (char *)v26[0];
LABEL_8:
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v26[1] = 0LL;
    v19 = *v13;
    v26[0] = a1;
    Template_pqhhhq(v21, (_DWORD)v13, (unsigned int)v26, a1, v19, v11, v21, v8, TcpInterfaceParametersByLuid);
  }
  return TcpInterfaceParametersByLuid;
}
