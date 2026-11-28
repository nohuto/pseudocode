/*
 * XREFs of OlmQueryConnectionOffloadSupport @ 0x1C012C7B4
 * Callers:
 *     TcpGetAllInterfaceConnectionOffloadParameters @ 0x1C011E680 (TcpGetAllInterfaceConnectionOffloadParameters.c)
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1C012CF34 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmQueryConnectionOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        bool *a4,
        bool *a5,
        bool *a6,
        int *a7)
{
  _DWORD *v11; // rax
  KIRQL v12; // r10
  unsigned int v13; // ebx
  unsigned int v14; // r9d

  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v11 = (_DWORD *)OlmSearchInterfaceFromLuid(a1);
  v13 = 0;
  if ( v11 )
  {
    v14 = v11[77];
    *a2 = v11[85];
    *a3 = v11[86];
    *a4 = (v14 & 4) != 0;
    *a6 = (v14 & 0x1000) != 0;
    *a5 = (v14 & 8) != 0;
    *a7 = (v14 >> 14) & 0xF;
  }
  else
  {
    v13 = -1073741637;
  }
  KeReleaseSpinLock(&InterfaceListLock, v12);
  return v13;
}
