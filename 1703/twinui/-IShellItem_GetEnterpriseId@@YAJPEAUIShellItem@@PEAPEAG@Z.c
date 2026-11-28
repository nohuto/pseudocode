/*
 * XREFs of ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1801C9B8C
 * Callers:
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801CDDD4 (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x180294AC0 (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_GetEnterpriseId(IShellItem *item, wchar_t **enterpriseId)
{
  __int64 v3; // rax
  int v4; // edi
  HRESULT v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = 2LL;
  do
  {
    *enterpriseId = 0LL;
    --v3;
  }
  while ( v3 );
  v4 = item->QueryInterface(item, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _tagpropertykey *, wchar_t **))(*(_QWORD *)v8 + 136LL))(
           v8,
           &PKEY_Security_EncryptionOwners,
           enterpriseId);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v5 = 0;
  if ( v4 != -2147023728 )
    v5 = v4;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x12Eu, "internal\\shell\\private\\inc\\itemutil.h", v5);
  return (unsigned int)v5;
}
