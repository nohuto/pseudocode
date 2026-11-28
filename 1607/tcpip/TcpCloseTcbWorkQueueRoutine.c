/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C011DAD0
 * Callers:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C000AABC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C00033BC (InetReleaseWeakReferencePort.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 */

__int64 __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int *v4; // rcx
  __int64 v5; // rax
  unsigned __int16 v6; // dx
  int v7; // eax
  unsigned __int16 v8; // cx
  __int64 *v9; // rax
  __int64 v10; // rsi
  PERESOURCE *v11; // rax
  int v12; // ecx
  _QWORD *v13; // r8
  __int64 *CompartmentContext; // rax
  __int64 result; // rax
  char v16; // [rsp+28h] [rbp-60h]
  _QWORD v17[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-38h] BYREF

  do
  {
    v2 = (__int64)(a1 - 61);
    a1 = (_QWORD *)*a1;
    v3 = *(_DWORD *)(v2 + 116);
    if ( (v3 & 1) != 0 )
    {
      v4 = *(unsigned int **)(v2 + 720);
      if ( v4 )
      {
        if ( (v3 & 2) == 0
          || (v5 = InetGetCompartmentContext(TcpCompartmentSet, *v4),
              v6 = __ROR2__(*(_WORD *)(v2 + 112), 8),
              v7 = *(_DWORD *)(*(_QWORD *)v5 + 156LL),
              (v8 = __ROR2__(v7, 8)) != 0)
          && v6 >= v8
          && v6 <= (unsigned __int16)(v8 + HIWORD(v7) - 1) )
        {
          if ( *(_WORD *)(v2 + 112) )
          {
            CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 720));
            InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(v2 + 112));
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 586) & 0x1000) != 0)
              && (dword_1C01CFF34 & 0x8000) != 0 )
            {
              v18[1] = 0LL;
              v13 = v18;
              v18[0] = v2;
              v16 = 1;
              goto LABEL_21;
            }
          }
        }
        else
        {
          v9 = *(__int64 **)(v2 + 24);
          if ( v9 )
            v10 = *v9;
          else
            v10 = 0LL;
          v11 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 720));
          InetReleasePort(*v11, *(_WORD *)(v2 + 112), v2 + 600, v10);
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 586) & 0x1000) != 0)
            && (dword_1C01CFF34 & 0x8000) != 0 )
          {
            v17[1] = 0LL;
            v13 = v17;
            v17[0] = v2;
            v16 = 0;
LABEL_21:
            Template_phqp(
              v12,
              (unsigned int)&TCP_RELEASE_PORT,
              (_DWORD)v13,
              v2,
              __ROR2__(*(_WORD *)(v2 + 112), 8),
              v16,
              0);
          }
        }
      }
    }
    result = TcpDereferenceTcb(v2);
  }
  while ( a1 );
  return result;
}
