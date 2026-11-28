/*
 * XREFs of ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x180164218
 * Callers:
 *     ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x180164218 (-FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileViewInformation@@.c)
 *     ?FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z @ 0x1805B8D48 (-FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x180164218 (-FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileViewInformation@@.c)
 *     ?CompareTileWithId@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@AEAU_GUID@@PEA_N@Z @ 0x18021F26C (-CompareTileWithId@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@AEAU_GU.c)
 */

__int64 __fastcall ViewPinUnpinController::FindTileParentInViewRecursive(__int64 a1, _QWORD *a2, __int64 a3, GUID *a4)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdi
  int TileParentInViewRecursive; // eax
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  _QWORD *v23; // [rsp+68h] [rbp+30h] BYREF
  __int64 v24; // [rsp+70h] [rbp+38h]
  __int64 v25; // [rsp+78h] [rbp+40h] BYREF

  v24 = a3;
  v23 = a2;
  v20[0] = 0LL;
  *a4 = GUID_NULL;
  v5 = *a2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    do
    {
      v15 = v20[0];
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v19) )
        goto LABEL_12;
      LOBYTE(v25) = 0;
      v11 = ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64 *))ViewPinUnpinController::CompareTileWithId)(
              v16,
              &v19,
              v24,
              &v25);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 677LL;
        goto LABEL_11;
      }
    }
    while ( !(_BYTE)v25 );
    v11 = (*(__int64 (__fastcall **)(_QWORD, GUID *))(*(_QWORD *)*v23 + 40LL))(*v23, a4);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 680LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_6;
    }
LABEL_12:
    v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v13 )
    {
      v25 = 0LL;
      v8 = *v23;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, &v25);
      v7 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2B1,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v9);
LABEL_5:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
        goto LABEL_6;
      }
      v23 = 0LL;
      do
      {
        v17 = v25;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v17 + 24LL))(v17, &v23) )
          break;
        TileParentInViewRecursive = ViewPinUnpinController::FindTileParentInViewRecursive(a1, &v23, v24, a4, v19);
        v7 = TileParentInViewRecursive;
        if ( TileParentInViewRecursive < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2B5,
            (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
            (const char *)(unsigned int)TileParentInViewRecursive);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
          goto LABEL_5;
        }
        v14 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v14 = *(_QWORD *)a4->Data4 - *(_QWORD *)GUID_NULL.Data4;
      }
      while ( !v14 );
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
    }
    v7 = 0;
LABEL_6:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2A0,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
  return v7;
}
