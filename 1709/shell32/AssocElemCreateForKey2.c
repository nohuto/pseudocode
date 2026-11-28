/*
 * XREFs of AssocElemCreateForKey2 @ 0x1801FA408
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x180075308 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AssocCreateElement @ 0x1800A3630 (AssocCreateElement.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB3B8 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForKey2(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  CAssocElement *v17; // [rsp+38h] [rbp-18h] BYREF
  int v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v17 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v17);
  v8 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
    v10 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v18);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 691LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
      goto LABEL_17;
    }
    v10 = (*(__int64 (__fastcall **)(CAssocElement *, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, *(_QWORD *)v18);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 692LL;
      goto LABEL_7;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v12 = (**(__int64 (__fastcall ***)(CAssocElement *, GUID *, __int64 *))v17)(
            v17,
            &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4,
            &v16);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, a3);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v16)(
                v16,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                a5);
        v9 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B9,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
            (const char *)(unsigned int)v14);
        goto LABEL_15;
      }
      v13 = 696LL;
    }
    else
    {
      v13 = 695LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v12);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2B1,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v17);
  return v9;
}
