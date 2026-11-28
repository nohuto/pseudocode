/*
 * XREFs of IPsecDeleteLeastActiveEntry @ 0x1C0239E6C
 * Callers:
 *     IPSecRebalanceOffloadedSas @ 0x1C02397B0 (IPSecRebalanceOffloadedSas.c)
 * Callees:
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecClearSaOffload @ 0x1C0238BF0 (IPSecClearSaOffload.c)
 *     IPsecRemoveFromSaList @ 0x1C023A188 (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecDeleteLeastActiveEntry(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  __int64 *v4; // rdx
  __int64 *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 32;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 == a1 + 32 )
    return 0;
  v4 = (__int64 *)(v2 - 8);
  do
  {
    v5 = (__int64 *)(v2 - 8);
    v6 = *(_QWORD *)(v2 - 8);
    if ( *(_DWORD *)(v6 + 868) == 2 && *(_DWORD *)(*v4 + 880) > *(_DWORD *)(v6 + 880) )
      v4 = v5;
    v2 = v5[1];
  }
  while ( v2 != v1 );
  v7 = *v4;
  LOBYTE(v1) = 1;
  v9 = (volatile signed __int32 *)*v4;
  IPsecRemoveFromSaList(a1, v4, v1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
      *(_DWORD *)(v7 + 216));
  }
  IPSecClearSaOffload(v7, 3u);
  IPSecDeRefSa(v8, &v9);
  return 1;
}
