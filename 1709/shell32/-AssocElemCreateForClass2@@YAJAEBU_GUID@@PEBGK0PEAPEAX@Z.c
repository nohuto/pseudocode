/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800755A4
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x180075308 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801A37B0 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AssocCreateElement @ 0x1800A3630 (AssocCreateElement.c)
 *     ?SetFlags@CAssocShellElement@@UEAAJK@Z @ 0x1800A4E70 (-SetFlags@CAssocShellElement@@UEAAJK@Z.c)
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800A4E80 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  __int64 (__fastcall *v11)(CAssocShellElement *__hidden, unsigned int); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CAssocShellElement *__hidden, const unsigned __int16 *); // rax
  int v14; // eax
  int v15; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  CAssocShellElement *v19; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v19 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v9 = AssocCreateElement(a1, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v19);
  v10 = v9;
  if ( v9 < 0 )
  {
    v17 = (unsigned int)v9;
    v18 = 112LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\associationhelpers.h",
      (const char *)v17,
      (int)v19);
    goto LABEL_10;
  }
  v11 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, unsigned int))(*(_QWORD *)v19 + 24LL);
  if ( v11 == CAssocShellElement::SetFlags )
    v12 = CAssocShellElement::SetFlags(v19, a3);
  else
    v12 = v11(v19, a3);
  v10 = v12;
  if ( v12 < 0 )
  {
    v17 = (unsigned int)v12;
    v18 = 113LL;
    goto LABEL_15;
  }
  v13 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v19 + 40LL);
  if ( v13 == CAssocShellElement::SetKey )
    v14 = CAssocShellElement::SetKey(v19, a2);
  else
    v14 = v13(v19, a2);
  v10 = v14;
  if ( v14 >= 0 )
  {
    v15 = (**(__int64 (__fastcall ***)(CAssocShellElement *, const struct _GUID *, void **))v19)(v19, a4, a5);
    v10 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\associationhelpers.h",
        (const char *)(unsigned int)v15,
        (int)v19);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return v10;
}
