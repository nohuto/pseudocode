/*
 * XREFs of ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800FF238
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x180052AE4 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18007FF70 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::lock(__int64 a1)
{
  std::_Mutex_base *v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(std::_Mutex_base **)a1;
  if ( !v2 )
  {
    v3 = *(_OWORD *)std::make_error_code((__int64)v4, 1);
    std::system_error::system_error(pExceptionObject, &v3);
    throw (std::system_error *)pExceptionObject;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v3 = *(_OWORD *)std::make_error_code((__int64)v4, 36);
    std::system_error::system_error(pExceptionObject, &v3);
    throw (std::system_error *)pExceptionObject;
  }
  std::_Mutex_base::lock(v2);
  *(_BYTE *)(a1 + 8) = 1;
}
