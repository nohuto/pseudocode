/*
 * XREFs of OlmQueryConnectionOffloadSupport @ 0x1C01263B4
 * Callers:
 *     TcpGetAllInterfaceConnectionOffloadParameters @ 0x1C0119710 (TcpGetAllInterfaceConnectionOffloadParameters.c)
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1C0126B0C (OlmSearchInterfaceFromLuid.c)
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
  _DWORD *v10; // rax
  KIRQL v11; // r10
  unsigned int v12; // ebx
  unsigned int v13; // r9d

  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v10 = (_DWORD *)OlmSearchInterfaceFromLuid(a1);
  v12 = 0;
  if ( v10 )
  {
    v13 = v10[80];
    *a2 = v10[87];
    *a3 = v10[88];
    *a4 = (v13 & 4) != 0;
    *a6 = (v13 & 0x1000) != 0;
    *a5 = (v13 & 8) != 0;
    *a7 = (v13 >> 14) & 0xF;
  }
  else
  {
    v12 = -1073741637;
  }
  KeReleaseSpinLock(&InterfaceListLock, v11);
  return v12;
}
