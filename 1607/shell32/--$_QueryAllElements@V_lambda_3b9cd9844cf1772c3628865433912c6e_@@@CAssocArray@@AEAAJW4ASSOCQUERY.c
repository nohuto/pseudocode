/*
 * XREFs of ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1800D247C
 * Callers:
 *     ?QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D2900 (-QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180155F90 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 * Callees:
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x1800D2960 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D29F0 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x1800D2A20 (-MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ.c)
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D41D0 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800D5700 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D6530 (-QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180156068 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  int VerbElement; // edi
  CAssocListBase *v6; // rcx
  __int64 (__fastcall *v7)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **); // rax
  int v8; // eax
  __int64 (*v9)(void); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(struct IAssociationElement *, _QWORD, const unsigned __int16 *); // rax
  int Exists; // eax
  void (*v15)(void); // rax
  CAssocListBase::CAssocListBaseEnum *v17; // rsi
  __int64 v18; // rax
  const unsigned __int16 *v19; // r8
  CAssocListBase::CAssocListBaseEnum *v20; // rcx
  struct IAssociationElement *v21; // [rsp+20h] [rbp-20h] BYREF
  CAssocListBase::CAssocListBaseEnum *v22; // [rsp+28h] [rbp-18h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0
    && (!*(_BYTE *)(a1 + 40) || a2 != 33619975 && a2 != 35061768 && a2 != 35651599 && (a2 & 0x4000000) == 0) )
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)a1, a3, &v21, &v22);
    if ( VerbElement < 0 )
      return (unsigned int)VerbElement;
    v17 = v22;
    if ( (a2 & 0x4000000) != 0 )
    {
      v18 = *(_QWORD *)v22;
      v19 = a3;
      v20 = v22;
    }
    else
    {
      v20 = v21;
      v19 = 0LL;
      v18 = *(_QWORD *)v21;
    }
    VerbElement = (*(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *, _QWORD, const unsigned __int16 *))(v18 + 48))(
                    v20,
                    a2,
                    v19);
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v21 + 16LL))(v21);
    v15 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
    goto LABEL_20;
  }
  v6 = *(CAssocListBase **)(a1 + 32);
  v7 = *(__int64 (__fastcall **)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **))(*(_QWORD *)v6 + 24LL);
  if ( v7 == CAssocListBase::EnumerateElements )
    v8 = CAssocListBase::EnumerateElements(v6, &v22);
  else
    v8 = v7(v6, &v22);
  if ( v8 >= 0 )
  {
    while ( 1 )
    {
      v9 = *(__int64 (**)(void))(*(_QWORD *)v22 + 24LL);
      if ( (char *)v9 == (char *)CAssocListBase::CAssocListBaseEnum::MoveNext )
        v10 = CAssocListBase::CAssocListBaseEnum::MoveNext(v22);
      else
        v10 = v9();
      if ( v10 )
        break;
      v11 = *(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **))(*(_QWORD *)v22 + 32LL);
      v12 = v11 == CAssocListBase::CAssocListBaseEnum::GetCurrent
          ? CAssocListBase::CAssocListBaseEnum::GetCurrent(
              v22,
              &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
              (void **)&v21)
          : v11(v22, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, (void **)&v21);
      if ( v12 >= 0 )
      {
        v13 = *(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v21 + 48LL);
        if ( (char *)v13 == (char *)CAssocProgidElement::QueryExists )
          Exists = CAssocProgidElement::QueryExists(v21, a2, a3);
        else
          Exists = (char *)v13 == (char *)CAssocShellElement::QueryExists
                 ? CAssocShellElement::QueryExists(v21, a2, a3)
                 : v13(v21, a2, a3);
        VerbElement = Exists;
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( VerbElement >= 0 )
          break;
      }
    }
    v15 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
    if ( (char *)v15 != (char *)CAssocListBase::CAssocListBaseEnum::Release )
    {
LABEL_20:
      v15();
      return (unsigned int)VerbElement;
    }
    CAssocListBase::CAssocListBaseEnum::Release(v22);
  }
  return (unsigned int)VerbElement;
}
