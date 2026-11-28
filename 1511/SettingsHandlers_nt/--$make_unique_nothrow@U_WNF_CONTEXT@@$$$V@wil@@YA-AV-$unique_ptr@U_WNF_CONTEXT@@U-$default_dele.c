/*
 * XREFs of ??$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x1802340CC
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180235194 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1802360A4 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<_WNF_CONTEXT,>(_QWORD *a1)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
    memset_0(v2, 0, 0x38uLL);
  else
    v3 = 0LL;
  *a1 = v3;
  return a1;
}
