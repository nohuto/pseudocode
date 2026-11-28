/*
 * XREFs of ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180052F58
 * Callers:
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051C1C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18004FDF0 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x180052E64 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::unlock(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rcx
  int v3; // eax
  __int64 v4; // r8
  __int128 v5; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(struct _Mtx_internal_imp_t **)a1;
  if ( !v2 || !*(_BYTE *)(a1 + 8) )
  {
    v5 = *(_OWORD *)std::make_error_code((__int64)v6, 1);
    std::system_error::system_error(pExceptionObject, &v5, v4);
    throw (std::system_error *)pExceptionObject;
  }
  v3 = _Mtx_unlock(v2);
  if ( v3 )
    std::_Throw_C_error(v3);
  *(_BYTE *)(a1 + 8) = 0;
}
