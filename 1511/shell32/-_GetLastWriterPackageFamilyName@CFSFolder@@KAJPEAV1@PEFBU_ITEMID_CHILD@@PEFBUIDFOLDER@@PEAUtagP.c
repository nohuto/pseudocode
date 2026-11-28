/*
 * XREFs of ?_GetLastWriterPackageFamilyName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428180
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetLastWriterPackageFamilyName @ 0x18050A180 (GetLastWriterPackageFamilyName.c)
 */

__int64 __fastcall CFSFolder::_GetLastWriterPackageFamilyName(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  LARGE_INTEGER v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  _BYTE v11[528]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v5 = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, _BYTE *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
         (char *)a1 + 312,
         a2,
         v11,
         260LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8.QuadPart = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)GetLastWriterPackageFamilyName(v11, &v8) >= 0 )
    {
      a4->hVal = v8;
      a4->vt = 31;
      v8.QuadPart = 0LL;
      v10 = 0LL;
      v9 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20DC,
      (__int64)"shell\\shell32\\filefldr.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
