/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication @ 0x1C00861B0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0084908 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0086B7C (IPSecResumeOffloadOnInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00BA910 (IPSecPauseOffloadOnInterface.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

void __fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 a1, int a2, _BYTE *a3)
{
  __int64 v3; // r9
  __int64 v7; // rdi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v3 = *(_QWORD *)(a1 + 8);
  v7 = v3 + 16;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
      *(unsigned int *)(v3 + 8),
      a2);
  }
  v8 = a2 - 3;
  if ( !v8 )
    goto LABEL_11;
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_5:
    IPSecResumeOffloadOnInterface(v7);
    return;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_11:
    IPSecPauseOffloadOnInterface(v7);
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_5;
  if ( v11 == 2 )
    IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
}
