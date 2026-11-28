/*
 * XREFs of ?Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z @ 0x180410820
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800657A8 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Invoke(CSkyDriveNetworkStatesSSO *this, struct IInspectable *a2)
{
  CSkyDriveNetworkStatesSSO::_UpdateNetworkStates((CSkyDriveNetworkStatesSSO *)((char *)this - 8), 1);
  return 0LL;
}
