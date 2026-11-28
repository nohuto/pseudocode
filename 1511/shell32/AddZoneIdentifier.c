/*
 * XREFs of AddZoneIdentifier @ 0x180509EB0
 * Callers:
 *     DataObj_SaveToFile @ 0x18042E928 (DataObj_SaveToFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AddZoneIdentifier(__int64 a1, unsigned int a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID SecuritySet; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  v4 = CoCreateInstance(
         &CLSID_PersistentZoneIdentifier,
         0LL,
         1u,
         &GUID_eb5e760c_09ef_45c0_b510_70830ce31e6a,
         &SecuritySet);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)SecuritySet + 32LL))(SecuritySet, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 107LL;
      goto LABEL_5;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))SecuritySet)(
           SecuritySet,
           &GUID_0000010b_0000_0000_c000_000000000046,
           &v12);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, a1, 1LL);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v8 = 116LL;
    }
    else
    {
      v8 = 115LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\lib\\securityzonehelpers.cpp",
      (const char *)(unsigned int)v7);
LABEL_12:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    goto LABEL_13;
  }
  v6 = 106LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\lib\\securityzonehelpers.cpp",
    (const char *)(unsigned int)v4);
LABEL_13:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return v5;
}
