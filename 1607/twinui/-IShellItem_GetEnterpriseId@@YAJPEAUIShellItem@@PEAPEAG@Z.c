/*
 * XREFs of ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802D113C
 * Callers:
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1802D4C1C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x180394798 (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_GetEnterpriseId(struct IShellItem *a1, unsigned __int16 **a2)
{
  __int64 v3; // rax
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 2LL;
  do
  {
    *a2 = 0LL;
    --v3;
  }
  while ( v3 );
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v7 + 136LL))(
           v7,
           &PKEY_Security_EncryptionOwners,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147023728 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12E,
    (__int64)"internal\\shell\\private\\inc\\itemutil.h",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
