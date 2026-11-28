/*
 * XREFs of PdcActivationClientActivityRequest @ 0x18001EA14
 * Callers:
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E9AC (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180068930 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     PdcPortSendMessageSynchronously @ 0x18001EAD4 (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive @ 0x18001EB78 (PdcAcquireRwLockExclusive.c)
 */

__int64 __fastcall PdcActivationClientActivityRequest(__int64 a1, __int64 a2, char a3)
{
  int v5; // eax
  __int64 v6; // rcx
  int v7; // ebx
  _BYTE v9[40]; // [rsp+20h] [rbp-F8h] BYREF
  int v10; // [rsp+48h] [rbp-D0h]
  int v11; // [rsp+50h] [rbp-C8h]
  int v12; // [rsp+54h] [rbp-C4h]

  if ( !a1 || *(_DWORD *)a1 != 1097032784 )
    return (unsigned int)-1073741585;
  PdcAcquireRwLockExclusive(a1 + 8);
  v5 = *(_DWORD *)(a1 + 52);
  if ( a3 )
  {
    if ( !v5 )
      goto LABEL_6;
    goto LABEL_13;
  }
  if ( v5 )
  {
    if ( v5 == 1 )
    {
LABEL_6:
      v6 = *(_QWORD *)(a1 + 32);
      v10 = 4;
      LOBYTE(v11) = a3 != 0;
      v12 = 0;
      PdcPortSendMessageSynchronously(v6, v9);
      v7 = v11;
      goto LABEL_7;
    }
LABEL_13:
    v7 = 0;
LABEL_7:
    if ( v7 >= 0 )
    {
      if ( a3 )
        ++*(_DWORD *)(a1 + 52);
      else
        --*(_DWORD *)(a1 + 52);
    }
    goto LABEL_10;
  }
  v7 = -1073741823;
LABEL_10:
  *(_DWORD *)(a1 + 16) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
  return (unsigned int)v7;
}
