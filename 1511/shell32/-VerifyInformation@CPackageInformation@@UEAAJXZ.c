/*
 * XREFs of ?VerifyInformation@CPackageInformation@@UEAAJXZ @ 0x180005400
 * Callers:
 *     <none>
 * Callees:
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CPackageInformation::VerifyInformation(CPackageInformation *this)
{
  __int64 v2; // rcx
  unsigned int v4; // r12d
  int v5; // esi
  unsigned int v6; // r14d
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h]

  if ( AreImmersiveShortcutsDisabled() )
    return 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v2, &TileManagement_PackageInfo_VerifyInformation_Start, *((_QWORD *)this + 8));
  v4 = *((_DWORD *)this + 10);
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v4 )
      break;
    v7 = v6 + 1;
    do
    {
      if ( (unsigned int)v7 >= v4 )
        break;
      v8 = *((_QWORD *)this + 4);
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v9 = *(_QWORD *)(v8 + 8 * v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
      v16 = -1LL;
      v17 = -1LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, &v15);
      if ( v5 >= 0
        && !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 4) + 8LL * v6) + 88LL))(
              *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * v6),
              v15) )
      {
        *((_DWORD *)this + 64) = 4;
        v5 = -2146958844;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 264);
        v12 = v15;
        v13 = -1LL;
        *((_QWORD *)this + 34) = -1LL;
        *((_QWORD *)this + 35) = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13, v14, (__int64)this + 264);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 8LL * v6) + 104LL))(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL * v6));
    ++v6;
  }
  while ( v5 >= 0 );
  if ( v5 < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v2, &TileManagement_PackageInfo_VerifyInformation_Stop, (unsigned int)v5);
  return (unsigned int)v5;
}
