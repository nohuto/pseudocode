/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800D6414
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x18001B5D0 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5910 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AssocCreateElement @ 0x1800D5D80 (AssocCreateElement.c)
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6C40 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass2(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int (*v10)(CAssocShellElement *__hidden, const unsigned __int16 *); // rax
  int v11; // eax
  CAssocShellElement *v12; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  CAssocShellElement *v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v16 = 0LL;
  *a5 = 0LL;
  v8 = AssocCreateElement(a1, (__int64)&GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 112LL;
LABEL_16:
    v14 = (unsigned int)v8;
    goto LABEL_11;
  }
  v8 = (*(__int64 (__fastcall **)(CAssocShellElement *, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 113LL;
    goto LABEL_16;
  }
  v10 = *(int (**)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v16 + 40LL);
  if ( v10 == CAssocShellElement::SetKey )
    v11 = CAssocShellElement::SetKey(v16, a2);
  else
    v11 = ((__int64 (__fastcall *)(CAssocShellElement *, const unsigned __int16 *))v10)(v16, a2);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(CAssocShellElement *, const struct _GUID *, void **))v16)(v16, a4, a5);
    v9 = v8;
    if ( v8 >= 0 )
      goto LABEL_7;
    v15 = 115LL;
    goto LABEL_16;
  }
  v14 = (unsigned int)v11;
  v15 = 114LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"internal\\shell\\private\\inc\\associationhelpers.h",
    (const char *)v14);
LABEL_7:
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(CAssocShellElement *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v9;
}
