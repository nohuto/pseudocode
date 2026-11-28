/*
 * XREFs of ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x180265EF8
 * Callers:
 *     CreateUniqueName @ 0x180266350 (CreateUniqueName.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemFromRelativeName @ 0x180111A30 (SHCreateItemFromRelativeName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x180265C20 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 */

__int64 __fastcall DefaultFindUniqueName(
        const unsigned __int16 *a1,
        char *a2,
        WCHAR *a3,
        __int64 a4,
        struct IShellItem *a5,
        unsigned __int16 **a6)
{
  int v6; // r15d
  WCHAR *v7; // rdi
  char *v8; // rbx
  unsigned int v10; // r14d
  signed int v11; // esi
  unsigned __int16 *v12; // rbx
  int ppv; // [rsp+20h] [rbp-50h]
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszName; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v6 = 0;
  v7 = a3;
  v8 = a2;
  *a6 = 0LL;
  v10 = -2147467259;
  v11 = 0;
  do
  {
    if ( v11 >= 1000 )
      break;
    pszName = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    v19 = -1LL;
    v20 = -1LL;
    if ( (int)BuildName(a1, v8, v7, v11, ppv, (unsigned __int16 **)&pszName) >= 0 )
    {
      v12 = (unsigned __int16 *)pszName;
      if ( SHCreateItemFromRelativeName(
             a5,
             pszName,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)SecuritySet) < 0 )
      {
        v10 = 0;
        *a6 = v12;
        pszName = 0LL;
        v20 = 0LL;
        v6 = 1;
        v19 = 0LL;
        v8 = a2;
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        v8 = a2;
        v7 = a3;
      }
    }
    if ( !v11 )
      v11 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    ++v11;
  }
  while ( !v6 );
  return v10;
}
