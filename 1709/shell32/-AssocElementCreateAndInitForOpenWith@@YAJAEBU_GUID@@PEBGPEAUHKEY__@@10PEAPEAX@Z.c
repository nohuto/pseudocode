/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800BAD94 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x1800A3630 (AssocCreateElement.c)
 *     ?SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z @ 0x1800A47E0 (-SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z.c)
 *     ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4990 (-QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800A4E90 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB3B8 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801F5964 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180241C80 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180242180 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        struct _GUID *a1,
        unsigned __int16 *a2,
        HKEY a3,
        char *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 (__fastcall *v15)(CAssocElement *, struct IQuerySource *); // rax
  int v16; // eax
  HRESULT (__fastcall *v17)(CAssocShellElement *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  int (__fastcall *v19)(char **, char *); // rax
  int v20; // eax
  HRESULT (__fastcall *v21)(CAssocShellElement *, const struct _GUID *, void **); // rax
  HRESULT v22; // eax
  struct IQuerySource **v24; // r9
  unsigned int StateRepositoryQuerySource; // eax
  struct IQuerySource *v26; // [rsp+40h] [rbp-20h] BYREF
  CAssocShellElement *v27; // [rsp+48h] [rbp-18h] BYREF
  CAssocShellElement *v28; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v27 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v27);
  v10 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v27);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4AA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v10);
  if ( v11 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    v12 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v26);
    if ( v12 >= 0 )
      goto LABEL_5;
    if ( v12 != -2147024894 )
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x4B3,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v12,
        (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
        a4,
        a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                   (StateRepoHelpers *)a4,
                                   a2,
                                   (const unsigned __int16 *)&v26,
                                   v24);
    v11 = StateRepositoryQuerySource;
    if ( StateRepositoryQuerySource != -2147023741 )
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x4BA,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)StateRepositoryQuerySource,
        (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
        a4,
        a2);
    if ( v11 >= 0 )
    {
LABEL_5:
      v13 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
      if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
        v13 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
      if ( v13 )
      {
        v14 = *(_QWORD *)&CLSID_AssocProtocolElement.Data1 - *(_QWORD *)&a1->Data1;
        if ( *(_QWORD *)&CLSID_AssocProtocolElement.Data1 == *(_QWORD *)&a1->Data1 )
          v14 = *(_QWORD *)CLSID_AssocProtocolElement.Data4 - *(_QWORD *)a1->Data4;
        if ( v14 )
          goto LABEL_12;
      }
      if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *))(*(_QWORD *)v26 + 56LL))(
             v26,
             0LL,
             L"NoOpenWith") < 0
        || a4 && IsProgIdFeaturedApp((PCWSTR)a4) )
      {
LABEL_12:
        v15 = *(__int64 (__fastcall **)(CAssocElement *, struct IQuerySource *))(*(_QWORD *)v27 + 24LL);
        if ( v15 == CAssocElement::SetSource )
          v16 = CAssocElement::SetSource(v27, v26);
        else
          v16 = v15(v27, v26);
        v11 = v16;
        if ( v16 >= 0 )
        {
          v28 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
          v17 = **(HRESULT (__fastcall ***)(CAssocShellElement *, const struct _GUID *, void **))v27;
          if ( v17 == CAssocShellElement::QueryInterface )
            Interface = CAssocShellElement::QueryInterface(
                          v27,
                          &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                          (void **)&v28);
          else
            Interface = v17(v27, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, (void **)&v28);
          v11 = Interface;
          if ( Interface >= 0 )
          {
            if ( *a2 )
            {
              v19 = *(int (__fastcall **)(char **, char *))(*(_QWORD *)v28 + 32LL);
              if ( v19 == CAssocShellElement::SetString )
                v20 = CAssocShellElement::SetString((char **)v28, (char *)a2);
              else
                v20 = v19((char **)v28, (char *)a2);
              v11 = v20;
            }
            else
            {
              v11 = 0;
            }
            if ( v11 >= 0 )
            {
              v21 = **(HRESULT (__fastcall ***)(CAssocShellElement *, const struct _GUID *, void **))v27;
              if ( v21 == CAssocShellElement::QueryInterface )
                v22 = CAssocShellElement::QueryInterface(v27, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
              else
                v22 = v21(v27, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
              v11 = v22;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        }
      }
      else
      {
        v11 = -2147023741;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  }
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v27);
  return (unsigned int)v11;
}
