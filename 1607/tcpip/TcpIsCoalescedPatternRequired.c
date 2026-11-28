/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C011F660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqhhhq @ 0x1C0122768 (Template_pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0126704 (OlmQueryTcpInterfaceParametersByLuid.c)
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
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int *v19; // rcx
  int v20; // eax
  __int128 v21; // xmm0
  char v22; // [rsp+20h] [rbp-59h]
  bool v23; // [rsp+50h] [rbp-29h]
  unsigned __int16 v24; // [rsp+52h] [rbp-27h]
  int v25; // [rsp+54h] [rbp-25h] BYREF
  _BYTE v26[8]; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-19h]
  _BYTE v28[8]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp-9h] BYREF

  v4 = *(_BYTE *)(a2 + 32);
  v29[0] = a3;
  v23 = (v4 & 4) != 0;
  v25 = 0;
  v24 = 0;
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
  TcpInterfaceParametersByLuid = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), v28, v26);
  if ( TcpInterfaceParametersByLuid )
    goto LABEL_7;
  if ( v26[5] )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(v27) )
    {
      TcpInterfaceParametersByLuid = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v15, v17, v18) )
    {
      NetioNcmQueryRtcPortRange(&v25, 6LL);
      v24 = __ROR2__(v25, 8);
      v8 = HIWORD(v25) + v24 - 1;
      if ( v24 <= v11 && v11 <= v8 )
      {
        TcpInterfaceParametersByLuid = -1073741269;
        goto LABEL_7;
      }
    }
    v13 = (char *)v29[0];
    *(_BYTE *)v29[0] = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
    if ( v23 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v20 = *(_DWORD *)(a2 + 52);
        goto LABEL_27;
      }
      v21 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v19 = **(int ***)(**(_QWORD **)(a1 + 24) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
      {
        v20 = *v19;
LABEL_27:
        *(_DWORD *)(a4 + 4) = v20;
        goto LABEL_8;
      }
      v21 = *(_OWORD *)v19;
    }
    *(_OWORD *)(a4 + 4) = v21;
    goto LABEL_8;
  }
  TcpInterfaceParametersByLuid = -1073741637;
LABEL_7:
  v13 = (char *)v29[0];
LABEL_8:
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v29[1] = 0LL;
    v22 = *v13;
    v29[0] = a1;
    Template_pqhhhq(v24, (_DWORD)v13, (unsigned int)v29, a1, v22, v11, v24, v8, TcpInterfaceParametersByLuid);
  }
  return TcpInterfaceParametersByLuid;
}
