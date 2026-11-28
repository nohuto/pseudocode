/*
 * XREFs of ?ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804FD1E8
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x18026CC88 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ResetLibraryLocationTarget(unsigned int a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int i; // esi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = a1;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 88LL))(a2, 12LL, 12LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1817LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\lib\\libraryutil.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1819LL;
    goto LABEL_3;
  }
  for ( i = 0; i < v10; ++i )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, i, &v11) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 216LL))(v11);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1826LL,
          (__int64)"shell\\lib\\libraryutil.cpp",
          (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  }
  return 0LL;
}
