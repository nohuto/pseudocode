/*
 * XREFs of ?GetLastError@CPackageInformation@@UEAAJPEAW4TILE_INSTALLATION_ERROR_INFO@@PEAPEAG1@Z @ 0x18041D1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPackageInformation::GetLastError(
        CPackageInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        char **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v4; // r12
  int v7; // r14d
  unsigned int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+20h] [rbp-48h]
  int v22; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-28h] BYREF
  __int64 v24; // [rsp+48h] [rbp-20h]
  __int64 v25; // [rsp+50h] [rbp-18h]

  *(_DWORD *)a2 = *((_DWORD *)this + 62);
  v4 = a4;
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( *((_DWORD *)this + 62) == 12 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 8) )
    {
      while ( 1 )
      {
        v9 = *((_QWORD *)this + 3);
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v10 = *(_QWORD *)(v9 + 8LL * v8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        if ( (*(int (__fastcall **)(__int64, int *, unsigned __int16 **))(*(_QWORD *)v10 + 128LL))(v10, &v22, &v23) >= 0
          && v22
          && v22 != 12 )
        {
          break;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        if ( ++v8 >= *((_DWORD *)this + 8) )
          return (unsigned int)v7;
      }
      if ( !v23 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v4 = &v23;
        v25 = -1LL;
      }
      v11 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v8);
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v11 + 80LL))(v11, v4);
      if ( v7 >= 0 )
      {
        v25 = 0LL;
        v24 = 0LL;
        *(_DWORD *)a2 = v22;
        *a3 = (char *)v23;
        v23 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
  }
  else
  {
    v12 = (const WCHAR *)*((_QWORD *)this + 32);
    if ( v12 )
    {
      v13 = -1LL;
      v14 = -1LL;
      do
        ++v14;
      while ( v12[v14] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v12, v14, v19, a3);
      if ( v7 >= 0 )
      {
        v17 = (const WCHAR *)*((_QWORD *)this + 35);
        if ( v17 )
        {
          do
            ++v13;
          while ( v17[v13] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v16, v15, v17, v13, v20, (char **)v4);
        }
      }
    }
  }
  return (unsigned int)v7;
}
