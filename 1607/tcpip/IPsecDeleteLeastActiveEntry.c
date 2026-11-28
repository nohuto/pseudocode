/*
 * XREFs of IPsecDeleteLeastActiveEntry @ 0x1C0211818
 * Callers:
 *     IPSecRebalanceOffloadedSas @ 0x1C02111A0 (IPSecRebalanceOffloadedSas.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecClearSaOffload @ 0x1C0210654 (IPSecClearSaOffload.c)
 *     IPsecRemoveFromSaList @ 0x1C0211B28 (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecDeleteLeastActiveEntry(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdx
  _QWORD *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_QWORD *)(a1 + 32);
  if ( (_QWORD *)*v3 == v3 )
    return 0;
  v5 = (_QWORD *)*v3;
  v6 = *v3 - 8LL;
  while ( v5 != v3 )
  {
    a3 = (__int64)(v5 - 1);
    v7 = *(v5 - 1);
    if ( *(_DWORD *)(v7 + 828) == 2 && *(_DWORD *)(*(_QWORD *)v6 + 840LL) > *(_DWORD *)(v7 + 840) )
      v6 = a3;
    v5 = *(_QWORD **)(a3 + 8);
  }
  v8 = *(_QWORD *)v6;
  LOBYTE(a3) = 1;
  v10 = *(volatile signed __int32 **)v6;
  IPsecRemoveFromSaList(a1, v6, a3);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
      *(_DWORD *)(v8 + 216));
  }
  IPSecClearSaOffload(v8, 3u);
  IPSecDeRefSa(v9, &v10);
  return 1;
}
