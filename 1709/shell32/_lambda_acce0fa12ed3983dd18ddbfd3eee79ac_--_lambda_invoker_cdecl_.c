/*
 * XREFs of _lambda_acce0fa12ed3983dd18ddbfd3eee79ac_::_lambda_invoker_cdecl_ @ 0x18001B450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileExplorerBannersEnabled@@YA_NXZ @ 0x18001C264 (-IsFileExplorerBannersEnabled@@YA_NXZ.c)
 */

__int64 __fastcall lambda_acce0fa12ed3983dd18ddbfd3eee79ac_::_lambda_invoker_cdecl_(
        PINIT_ONCE a1,
        _BYTE *a2,
        PVOID *a3)
{
  *a2 = IsFileExplorerBannersEnabled();
  return 1LL;
}
