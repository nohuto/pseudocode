/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C0119C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pqhhhq @ 0x1C011C4DC (Template_pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0120370 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  bool v5; // al
  unsigned __int16 v8; // r12
  __int16 v9; // di
  __int64 v10; // r13
  unsigned __int16 v11; // di
  unsigned int TcpInterfaceParametersByLuid; // esi
  char *v13; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int *v17; // rcx
  int v18; // eax
  __int128 v19; // xmm0
  char v20; // [rsp+20h] [rbp-59h]
  bool v21; // [rsp+50h] [rbp-29h]
  unsigned __int16 v22; // [rsp+52h] [rbp-27h]
  int v23; // [rsp+54h] [rbp-25h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-19h]
  _BYTE v26[8]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp-9h] BYREF

  v5 = (*(_BYTE *)(a2 + 32) & 4) != 0;
  v27[0] = a3;
  v21 = v5;
  v23 = 0;
  v22 = 0;
  LOBYTE(v8) = 0;
  if ( v5 )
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
  TcpInterfaceParametersByLuid = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), v26, v24);
  if ( TcpInterfaceParametersByLuid )
    goto LABEL_7;
  if ( v24[5] )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(v25) )
    {
      TcpInterfaceParametersByLuid = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v15) )
    {
      NetioNcmQueryRtcPortRange(&v23, 6LL);
      v22 = __ROR2__(v23, 8);
      v8 = HIWORD(v23) + v22 - 1;
      if ( v22 <= v11 && v11 <= v8 )
      {
        TcpInterfaceParametersByLuid = -1073741269;
        goto LABEL_7;
      }
    }
    v13 = (char *)v27[0];
    *(_BYTE *)v27[0] = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
    if ( v21 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v18 = *(_DWORD *)(a2 + 52);
        goto LABEL_27;
      }
      v19 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v17 = **(int ***)(**(_QWORD **)(a1 + 24) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
      {
        v18 = *v17;
LABEL_27:
        *(_DWORD *)(a4 + 4) = v18;
        goto LABEL_8;
      }
      v19 = *(_OWORD *)v17;
    }
    *(_OWORD *)(a4 + 4) = v19;
    goto LABEL_8;
  }
  TcpInterfaceParametersByLuid = -1073741637;
LABEL_7:
  v13 = (char *)v27[0];
LABEL_8:
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v27[1] = 0LL;
    v20 = *v13;
    v27[0] = a1;
    Template_pqhhhq(v22, (_DWORD)v13, (unsigned int)v27, a1, v20, v11, v22, v8, TcpInterfaceParametersByLuid);
  }
  return TcpInterfaceParametersByLuid;
}
