/*
 * XREFs of ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1804B2820
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B2950 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z @ 0x180197144 (-LookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@H.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetExtensionAndLookupExplorerCommandWithTable(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = *a1;
  propvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(v1 + 104))(a1, &PKEY_ItemType, &propvar) < 0 )
  {
    v2 = 40990;
  }
  else
  {
    memset_0(psz, 0, 0x208uLL);
    PropVariantToString(&propvar, psz, 0x104u);
    v2 = LookupExplorerCommandWithTable((__int64)&off_1805DA8F0, 5, psz, 0xA01Eu);
  }
  PropVariantClear(&propvar);
  return v2;
}
