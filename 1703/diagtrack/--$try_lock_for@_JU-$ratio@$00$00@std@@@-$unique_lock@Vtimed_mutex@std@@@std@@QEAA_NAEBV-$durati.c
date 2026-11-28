/*
 * XREFs of ??$try_lock_for@_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE464
 * Callers:
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE4FC (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800CE804 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800CFE24 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

__int64 __fastcall std::unique_lock<std::timed_mutex>::try_lock_for<__int64,std::ratio<1,1>>(__int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+40h] [rbp-38h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    v3 = *(_OWORD *)std::make_error_code(v4, 1LL);
    std::system_error::system_error(pExceptionObject, &v3);
    throw (std::system_error *)pExceptionObject;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v3 = *(_OWORD *)std::make_error_code(v4, 36LL);
    std::system_error::system_error(pExceptionObject, &v3);
    throw (std::system_error *)pExceptionObject;
  }
  result = std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>();
  *(_BYTE *)(a1 + 8) = result;
  return result;
}
