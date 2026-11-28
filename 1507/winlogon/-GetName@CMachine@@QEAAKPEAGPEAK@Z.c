/*
 * XREFs of ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140034C28
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400028D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140012970 (WinMain.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14003E648 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 * Callees:
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14002271C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMachine::GetName(HANDLE *this, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int MachineName; // edi
  const unsigned __int16 *v7; // r8
  __int64 v8; // rbx
  unsigned int v9; // ebx

  MachineName = 0;
  if ( !a2 && this[8] )
  {
    HeapFree(this[1], 0, this[8]);
    this[8] = 0LL;
  }
  if ( this[8] || (MachineName = CMachine::FetchMachineName((CMachine *)this)) == 0 )
  {
    if ( a3 )
    {
      v7 = (const unsigned __int16 *)this[8];
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      v9 = v8 + 1;
      if ( *a3 >= v9 )
        MachineName = (unsigned __int16)StringCchCopyW(a2, v9, v7);
      else
        MachineName = 122;
      *a3 = v9;
    }
  }
  return MachineName;
}
