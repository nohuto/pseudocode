/*
 * XREFs of _lambda_4409765e03769e21b498f9ed2fa703cf_::__lambda_4409765e03769e21b498f9ed2fa703cf_ @ 0x1803A6604
 * Callers:
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x1803AA7EE (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_4409765e03769e21b498f9ed2fa703cf_::__lambda_4409765e03769e21b498f9ed2fa703cf_(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
