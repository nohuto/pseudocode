/*
 * XREFs of ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18029BA60
 * Callers:
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x18029A658 (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x180592D40 (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IShellItem_GetString @ 0x180506D24 (IShellItem_GetString.c)
 */

__int64 __fastcall IShellItem_GetEnterpriseId(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int String; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  String = IShellItem_GetString(a1, &PKEY_Security_EncryptionOwners, a2);
  if ( (int)(String + 0x80000000) < 0 || String == -2147023728 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x10B,
    (__int64)"shell\\inc\\itemutil.h",
    (const char *)String);
  return String;
}
