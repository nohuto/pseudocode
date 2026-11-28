/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180006D54
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x180006AF0 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180249E60 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x180007210 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     AssocCreateElement @ 0x180065220 (AssocCreateElement.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass2(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(CAssocShellElement *__hidden, const unsigned __int16 *); // rax
  int v12; // eax
  int v13; // eax
  __int64 v15; // rdx
  CAssocShellElement *v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v16 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v9 = AssocCreateElement(a1, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 112LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (unsigned int)"internal\\shell\\private\\inc\\associationhelpers.h",
      (const char *)(unsigned int)v9,
      (int)v16);
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(CAssocShellElement *, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 113LL;
    goto LABEL_12;
  }
  v11 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v16 + 40LL);
  if ( v11 == CAssocShellElement::SetKey )
    v12 = CAssocShellElement::SetKey(v16, a2);
  else
    v12 = v11(v16, a2);
  v10 = v12;
  if ( v12 >= 0 )
  {
    v13 = (**(__int64 (__fastcall ***)(CAssocShellElement *, const struct _GUID *, void **))v16)(v16, a4, a5);
    v10 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73,
        (unsigned int)"internal\\shell\\private\\inc\\associationhelpers.h",
        (const char *)(unsigned int)v13,
        (int)v16);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v10;
}
