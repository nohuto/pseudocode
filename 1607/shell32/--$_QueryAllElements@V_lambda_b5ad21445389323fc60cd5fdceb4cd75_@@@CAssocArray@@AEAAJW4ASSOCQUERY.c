/*
 * XREFs of ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x180155D44
 * Callers:
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180155F90 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 *     ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x1801562A0 (-QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180156068 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int VerbElement; // edi
  __int64 v8; // rax
  struct IAssociationElement *v10; // rsi
  __int64 v11; // rax
  const unsigned __int16 *v12; // r8
  struct IAssociationElement *v13; // rcx
  struct IAssociationElement *v14; // [rsp+30h] [rbp-28h] BYREF
  struct IAssociationElement *v15; // [rsp+38h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0
    && (!*(_BYTE *)(a1 + 40) || a2 != 33619975 && a2 != 35061768 && a2 != 35651599 && (a2 & 0x4000000) == 0) )
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)a1, a3, &v14, &v15);
    if ( VerbElement < 0 )
      return (unsigned int)VerbElement;
    v10 = v15;
    if ( (a2 & 0x4000000) != 0 )
    {
      v11 = *(_QWORD *)v15;
      v12 = a3;
      v13 = v15;
    }
    else
    {
      v13 = v14;
      v12 = 0LL;
      v11 = *(_QWORD *)v14;
    }
    VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(v11 + 56))(
                    v13,
                    a2,
                    v12,
                    *a4);
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 16LL))(v14);
    v8 = *(_QWORD *)v10;
    goto LABEL_7;
  }
  if ( (*(int (__fastcall **)(_QWORD, struct IAssociationElement **))(**(_QWORD **)(a1 + 32) + 24LL))(
         *(_QWORD *)(a1 + 32),
         &v15) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 24LL))(v15) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v15 + 32LL))(
             v15,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v14) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v14 + 56LL))(
                        v14,
                        a2,
                        a3,
                        *a4);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( VerbElement >= 0 )
          break;
      }
    }
    v8 = *(_QWORD *)v15;
LABEL_7:
    (*(void (**)(void))(v8 + 16))();
  }
  return (unsigned int)VerbElement;
}
