/*
 * XREFs of RawCreateEndpointWorkQueueRoutine @ 0x1C00A9DF0
 * Callers:
 *     RawCreateEndpoint @ 0x1C00A9B8C (RawCreateEndpoint.c)
 * Callees:
 *     RawCloseEndpoint @ 0x1C007E68C (RawCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A9ED0 (InetInspectCreateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_hDDd @ 0x1C0137000 (WPP_SF_hDDd_ea_1C0137000.c)
 *     WPP_SF_qhDD @ 0x1C013719C (WPP_SF_qhDD.c)
 */

__int64 __fastcall RawCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rax
  int v5; // r9d
  __int64 v6; // rcx
  int Endpoint; // edi
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 v9; // rcx
  __int64 result; // rax
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int ProcessId; // eax
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-38h]

  do
  {
    v2 = (__int64)(a1 - 18);
    v3 = *(a1 - 11);
    v4 = (__int64)(a1 - 7);
    v5 = *((_DWORD *)a1 - 20);
    v6 = (__int64)(a1 + 3);
    a1 = (_QWORD *)*a1;
    Endpoint = InetInspectCreateEndpoint(
                 0,
                 *(unsigned __int16 *)(v3 + 24),
                 3,
                 v5,
                 *(_QWORD *)(v2 + 72),
                 *(_QWORD *)(v2 + 80),
                 v6,
                 v2,
                 v4);
    if ( Endpoint < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
        WPP_SF_hDDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(_QWORD *)(v2 + 56),
          v15,
          *(unsigned __int16 *)(*(_QWORD *)(v2 + 56) + 24LL),
          *(_DWORD *)(v2 + 64),
          ProcessId,
          Endpoint);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v11 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
      LOWORD(v16) = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
      WPP_SF_qhDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v12, v13, v2, v16, *(_DWORD *)(v2 + 64), v11);
    }
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 152);
    v9 = *(_QWORD *)(v2 + 160);
    if ( Endpoint < 0 )
    {
      v8(v9, (unsigned int)Endpoint, 0LL, 0LL);
      result = RawCloseEndpoint(v2, 0LL);
    }
    else
    {
      result = v8(v9, (unsigned int)Endpoint, v2, RawTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
