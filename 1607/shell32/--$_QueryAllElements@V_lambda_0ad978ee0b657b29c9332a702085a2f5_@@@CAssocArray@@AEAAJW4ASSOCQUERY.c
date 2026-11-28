/*
 * XREFs of ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC
 * Callers:
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x1800D2750 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 *     ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2910 (-QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A4A80 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x1800D2960 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D29F0 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x1800D2A20 (-MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D4240 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800D5700 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D6BE0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180156068 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180176980 (-QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_0ad978ee0b657b29c9332a702085a2f5_>(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned __int16 ***a4)
{
  int VerbElement; // edi
  CAssocListBase *v8; // rcx
  __int64 (__fastcall *v9)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **); // rax
  int v10; // eax
  __int64 (*v11)(void); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **); // rax
  int v14; // eax
  unsigned __int16 **v15; // r9
  __int64 (__fastcall *v16)(__int64, int, unsigned __int16, unsigned __int16 **); // rax
  int String; // eax
  void (*v18)(void); // rax
  CAssocListBase::CAssocListBaseEnum *v20; // rsi
  __int64 v21; // rax
  const unsigned __int16 *v22; // r8
  CAssocListBase::CAssocListBaseEnum *v23; // rcx
  struct IAssociationElement *v24; // [rsp+30h] [rbp-28h] BYREF
  CAssocListBase::CAssocListBaseEnum *v25; // [rsp+38h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0
    && (!*(_BYTE *)(a1 + 40) || a2 != 33619975 && a2 != 35061768 && a2 != 35651599 && (a2 & 0x4000000) == 0) )
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)a1, a3, &v24, &v25);
    if ( VerbElement < 0 )
      return (unsigned int)VerbElement;
    v20 = v25;
    if ( (a2 & 0x4000000) != 0 )
    {
      v21 = *(_QWORD *)v25;
      v22 = a3;
      v23 = v25;
    }
    else
    {
      v23 = v24;
      v22 = 0LL;
      v21 = *(_QWORD *)v24;
    }
    VerbElement = (*(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *, _QWORD, const unsigned __int16 *, unsigned __int16 **))(v21 + 24))(
                    v23,
                    a2,
                    v22,
                    *a4);
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v24 + 16LL))(v24);
    v18 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
    goto LABEL_23;
  }
  v8 = *(CAssocListBase **)(a1 + 32);
  v9 = *(__int64 (__fastcall **)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **))(*(_QWORD *)v8 + 24LL);
  if ( v9 == CAssocListBase::EnumerateElements )
    v10 = CAssocListBase::EnumerateElements(v8, &v25);
  else
    v10 = v9(v8, &v25);
  if ( v10 >= 0 )
  {
    while ( 1 )
    {
      v11 = *(__int64 (**)(void))(*(_QWORD *)v25 + 24LL);
      if ( (char *)v11 == (char *)CAssocListBase::CAssocListBaseEnum::MoveNext )
        v12 = CAssocListBase::CAssocListBaseEnum::MoveNext(v25);
      else
        v12 = v11();
      if ( v12 )
        break;
      v13 = *(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **))(*(_QWORD *)v25 + 32LL);
      v14 = v13 == CAssocListBase::CAssocListBaseEnum::GetCurrent
          ? CAssocListBase::CAssocListBaseEnum::GetCurrent(
              v25,
              &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
              (void **)&v24)
          : v13(v25, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, (void **)&v24);
      if ( v14 >= 0 )
      {
        v15 = *a4;
        v16 = *(__int64 (__fastcall **)(__int64, int, unsigned __int16, unsigned __int16 **))(*(_QWORD *)v24 + 24LL);
        if ( (char *)v16 == (char *)CAssocProgidElement::QueryString )
        {
          String = CAssocProgidElement::QueryString(v24, a2, a3, v15);
        }
        else if ( (char *)v16 == (char *)CAssocShellElement::QueryString )
        {
          String = CAssocShellElement::QueryString(v24, a2, a3, v15);
        }
        else if ( v16 == CAssocStarElement::QueryString )
        {
          String = CAssocStarElement::QueryString((__int64)v24, a2, (unsigned __int16)a3, v15);
        }
        else
        {
          String = (char *)v16 == (char *)CAssocFolderElement::QueryString
                 ? CAssocFolderElement::QueryString(v24, a2, a3, v15)
                 : v16((__int64)v24, a2, (unsigned __int16)a3, v15);
        }
        VerbElement = String;
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( VerbElement >= 0 )
          break;
      }
    }
    v18 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
    if ( (char *)v18 != (char *)CAssocListBase::CAssocListBaseEnum::Release )
    {
LABEL_23:
      v18();
      return (unsigned int)VerbElement;
    }
    CAssocListBase::CAssocListBaseEnum::Release(v25);
  }
  return (unsigned int)VerbElement;
}
