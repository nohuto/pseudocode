/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1801824F4
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1802409C8 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800068E4 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180065220 (AssocCreateElement.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180103804 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180241358 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802418B4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        WCHAR *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // eax
  struct IQuerySource **v13; // r9
  unsigned int StateRepositoryQuerySource; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int16 v18[4]; // [rsp+40h] [rbp-20h] BYREF
  CAssocElement *v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v19 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v19);
  v10 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v19);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1228LL,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v10);
  if ( v11 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
    v12 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v18);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x4D0,
                (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                (const char *)v12,
                (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
                (const char *)a4,
                a2) >= 0
      || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18),
          StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(a4, a2, v18, v13),
          v11 = wil::details::in1diag3::Log_IfFailedMsg(
                  retaddr,
                  (void *)0x4D4,
                  (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)StateRepositoryQuerySource,
                  (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
                  (const char *)a4,
                  a2),
          v11 >= 0) )
    {
      v15 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
      if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
        v15 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
      if ( v15 )
      {
        v16 = *(_QWORD *)&CLSID_AssocProtocolElement.Data1 - *(_QWORD *)&a1->Data1;
        if ( *(_QWORD *)&CLSID_AssocProtocolElement.Data1 == *(_QWORD *)&a1->Data1 )
          v16 = *(_QWORD *)CLSID_AssocProtocolElement.Data4 - *(_QWORD *)a1->Data4;
        if ( v16 )
          goto LABEL_16;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v18 + 56LL))(
             *(_QWORD *)v18,
             0LL,
             L"NoOpenWith") < 0
        || a4 && IsProgIdFeaturedApp(a4) )
      {
LABEL_16:
        v11 = (*(__int64 (__fastcall **)(CAssocElement *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, *(_QWORD *)v18);
        if ( v11 >= 0 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          v11 = (**(__int64 (__fastcall ***)(CAssocElement *, GUID *, __int64 *))v19)(
                  v19,
                  &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                  &v20);
          if ( v11 >= 0 )
          {
            if ( *a2 )
              v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v20 + 32LL))(v20, a2);
            else
              v11 = 0;
            if ( v11 >= 0 )
              v11 = (**(__int64 (__fastcall ***)(CAssocElement *, GUID *, void **))v19)(
                      v19,
                      &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                      a6);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        }
      }
      else
      {
        v11 = -2147023741;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
  }
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v19);
  return (unsigned int)v11;
}
