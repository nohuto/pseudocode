/*
 * XREFs of AssocElemCreateForKey2 @ 0x1802AED10
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x18001B5D0 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180087CDC (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x1800D5D80 (AssocCreateElement.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForKey2(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  CAssocShellElement *v16; // [rsp+38h] [rbp-18h] BYREF
  int v17[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v16 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v16);
  v8 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
    v10 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v17);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 552LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
      goto LABEL_17;
    }
    v10 = (*(__int64 (__fastcall **)(CAssocShellElement *, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, *(_QWORD *)v17);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 553LL;
      goto LABEL_7;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v12 = (**(__int64 (__fastcall ***)(CAssocShellElement *, GUID *, __int64 *))v16)(
            v16,
            &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4,
            &v15);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, a3);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v15)(
                v15,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                a5);
        v9 = v12;
        if ( v12 >= 0 )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
          goto LABEL_16;
        }
        v13 = 558LL;
      }
      else
      {
        v13 = 557LL;
      }
    }
    else
    {
      v13 = 556LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x226,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v16);
  return v9;
}
