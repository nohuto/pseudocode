/*
 * XREFs of IInitializeCommand_InitializeWithQuerySource @ 0x1800091FC
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x1800090C4 (IInitializeCommand_InitializeWithAssocElement.c)
 * Callees:
 *     ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180009710 (-GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB3B8 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithQuerySource(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, CAssocElement **))
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  CAssocElement *v9; // rbx
  __int64 (__fastcall *v10)(CAssocElement *__hidden, const struct _GUID *, void **); // rax
  int Source; // eax
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  int v15; // eax
  int v16; // eax
  void *v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  CAssocElement *v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  v6 = (**a1)(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x19A1,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v6,
      (int)v17);
  }
  else
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v20);
    v8 = (**a3)(a3, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v20);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x19A4,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
        (const char *)(unsigned int)v8,
        (int)v17);
    }
    else
    {
      v17 = 0LL;
      v9 = v20;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      v10 = *(__int64 (__fastcall **)(CAssocElement *__hidden, const struct _GUID *, void **))(*(_QWORD *)v9 + 32LL);
      if ( v10 == CAssocElement::GetSource )
        Source = CAssocElement::GetSource(v9, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v17);
      else
        Source = v10(v9, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v17);
      v7 = Source;
      if ( Source < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x19A7,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
          (const char *)(unsigned int)Source,
          (int)v17);
      }
      else
      {
        v19 = 0LL;
        v12 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD))v17)(
                v17,
                &GUID_e79c92d4_ee51_4049_9bf4_f1263c15f63f,
                &v19);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v18);
          v15 = (**v19)(v19, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v18);
          v7 = v15;
          if ( v15 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, a2, v18);
            v7 = v16;
            if ( v16 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x19B1,
                (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                (const char *)(unsigned int)v16,
                (int)v17);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x19AF,
              (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
              (const char *)(unsigned int)v15,
              (int)v17);
          }
          Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v18);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19AB,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
            (const char *)(unsigned int)v12,
            (int)v17);
        }
        v13 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v13)[2])(v13);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return v7;
}
