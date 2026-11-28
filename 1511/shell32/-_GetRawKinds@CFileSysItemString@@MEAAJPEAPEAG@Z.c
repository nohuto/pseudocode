/*
 * XREFs of ?_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z @ 0x180461BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileSysItemString::_GetRawKinds(CFileSysItemString *this, unsigned __int16 **a2)
{
  __int64 v4; // rdi
  unsigned __int16 *v5; // rsi
  __int64 v6; // rax
  int v7; // ebx
  int v8; // eax
  const WCHAR *v9; // rax
  int v10; // eax
  int v11; // eax
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  int v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]

  v15 = 0x20000000;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 72);
  v5 = 0LL;
  v14 = *((_QWORD *)this + 75);
  v16 = 0LL;
  v17 = 0LL;
  v6 = *(_QWORD *)(v4 + 48);
  v18 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(v6 + 72))(v4 + 48, 1LL, &v14, &v15);
  if ( v7 >= 0 )
  {
    if ( (v15 & 0x20000000) != 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             (__int64 *)&v16,
             (__int64)L"folder");
      v5 = v16;
      v7 = v8;
    }
    if ( v7 >= 0 )
    {
      v9 = CFileSysItemString::Class(this);
      if ( !v9 || *v9 != 46 )
      {
        v9 = (const WCHAR *)*((_QWORD *)this + 1);
        if ( !v9 || *v9 != 46 )
          v9 = &pvParam;
      }
      if ( (int)GetDefaultKindsForExtension(v9, &pv) >= 0 )
      {
        if ( v5 && *v5 )
        {
          v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64 *)&v16,
                  (__int64)L";");
          v5 = v16;
          v7 = v10;
        }
        else
        {
          v7 = 0;
        }
        if ( v7 >= 0 )
        {
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64 *)&v16,
                  (__int64)pv);
          v5 = v16;
          v7 = v11;
        }
        CoTaskMemFree(pv);
      }
      if ( v7 >= 0 )
      {
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
        *a2 = v5;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)v7;
}
