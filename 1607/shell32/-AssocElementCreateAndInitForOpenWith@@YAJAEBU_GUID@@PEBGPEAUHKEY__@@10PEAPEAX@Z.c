/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E5B4
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180021A20 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18000E7B8 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180087CDC (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z @ 0x1800D3F80 (-SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z.c)
 *     AssocCreateElement @ 0x1800D5D80 (AssocCreateElement.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6D70 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D6FA0 (-QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180192ADC (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        WCHAR *a4,
        const struct _GUID *a5,
        void **a6)
{
  int StateRepositoryQuerySource; // ebx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(CAssocElement *__hidden, struct IQuerySource *); // rax
  int v13; // eax
  __int64 (__fastcall *v14)(CAssocShellElement *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v16)(CAssocShellElement *__hidden, const unsigned __int16 *); // rax
  int v17; // eax
  __int64 (__fastcall *v18)(CAssocShellElement *__hidden, const struct _GUID *, void **); // rax
  int v19; // eax
  struct IQuerySource **v21; // r9
  struct IQuerySource *v22; // [rsp+30h] [rbp-20h] BYREF
  CAssocShellElement *v23; // [rsp+38h] [rbp-18h] BYREF
  CAssocShellElement *v24; // [rsp+40h] [rbp-10h] BYREF

  v23 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v23);
  StateRepositoryQuerySource = AssocCreateElement(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v23);
  if ( StateRepositoryQuerySource >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    if ( (int)QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v22) >= 0
      || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22),
          StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                         (StateRepoHelpers *)a4,
                                         a2,
                                         (const unsigned __int16 *)&v22,
                                         v21),
          StateRepositoryQuerySource >= 0) )
    {
      v11 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
      if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
        v11 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
      if ( v11
        || (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *))(*(_QWORD *)v22 + 56LL))(
             v22,
             0LL,
             L"NoOpenWith") < 0
        || a4 && IsProgIdFeaturedApp(a4) )
      {
        v12 = *(__int64 (__fastcall **)(CAssocElement *__hidden, struct IQuerySource *))(*(_QWORD *)v23 + 24LL);
        if ( v12 == CAssocElement::SetSource )
          v13 = CAssocElement::SetSource(v23, v22);
        else
          v13 = v12(v23, v22);
        StateRepositoryQuerySource = v13;
        if ( v13 >= 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
          v14 = **(__int64 (__fastcall ***)(CAssocShellElement *__hidden, const struct _GUID *, void **))v23;
          if ( v14 == CAssocShellElement::QueryInterface )
            Interface = CAssocShellElement::QueryInterface(
                          v23,
                          &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                          (void **)&v24);
          else
            Interface = v14(v23, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, (void **)&v24);
          StateRepositoryQuerySource = Interface;
          if ( Interface >= 0 )
          {
            if ( *a2 )
            {
              v16 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v24 + 32LL);
              if ( v16 == CAssocShellElement::SetString )
                v17 = CAssocShellElement::SetString(v24, a2);
              else
                v17 = v16(v24, a2);
              StateRepositoryQuerySource = v17;
            }
            else
            {
              StateRepositoryQuerySource = 0;
            }
            if ( StateRepositoryQuerySource >= 0 )
            {
              v18 = **(__int64 (__fastcall ***)(CAssocShellElement *__hidden, const struct _GUID *, void **))v23;
              if ( v18 == CAssocShellElement::QueryInterface )
                v19 = CAssocShellElement::QueryInterface(v23, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
              else
                v19 = v18(v23, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
              StateRepositoryQuerySource = v19;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        }
      }
      else
      {
        StateRepositoryQuerySource = -2147023741;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v23);
  return (unsigned int)StateRepositoryQuerySource;
}
