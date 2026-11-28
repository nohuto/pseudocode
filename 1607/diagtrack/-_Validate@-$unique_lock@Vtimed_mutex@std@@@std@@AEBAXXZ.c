/*
 * XREFs of ?_Validate@?$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ @ 0x18008190C
 * Callers:
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18007FF70 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 */

void __fastcall std::unique_lock<std::timed_mutex>::_Validate(__int64 a1)
{
  __int128 v1; // [rsp+20h] [rbp-40h] BYREF
  _QWORD pExceptionObject[6]; // [rsp+30h] [rbp-30h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    LODWORD(v1) = 1;
    *((_QWORD *)&v1 + 1) = &std::_Error_objects<int>::_Generic_object;
    std::system_error::system_error(pExceptionObject, &v1);
    throw (std::system_error *)pExceptionObject;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    LODWORD(v1) = 36;
    *((_QWORD *)&v1 + 1) = &std::_Error_objects<int>::_Generic_object;
    std::system_error::system_error(pExceptionObject, &v1);
    throw (std::system_error *)pExceptionObject;
  }
}
