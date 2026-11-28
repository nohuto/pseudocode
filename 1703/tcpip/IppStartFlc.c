/*
 * XREFs of IppStartFlc @ 0x1C009AA10
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C009AA80 (IppInitializeLockedList.c)
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(ClientContext + 17296);
  *((_QWORD *)ClientContext + 2168) = ClientContext + 17336;
  *((_QWORD *)ClientContext + 2167) = ClientContext + 17336;
  v2 = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)ClientContext + 239, ClientContext, (PHANDLE)ClientContext + 2160);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        35,
        (unsigned int)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
        *((_QWORD *)ClientContext + 1),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4431, 2u);
  }
  return (unsigned int)v2;
}
