/*
 * XREFs of ??$_QueryAllElements@V_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@Z @ 0x180155C78
 * Callers:
 *     ?QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180156260 (-QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180156068 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_fe40486d7f4f7e13003cd468c70a4a51_>(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int VerbElement; // edi
  struct IAssociationElement *v8; // rsi
  int v9; // eax
  __int64 v10; // rax
  struct IAssociationElement *v11; // rcx
  struct IAssociationElement *v13; // [rsp+30h] [rbp-28h] BYREF
  struct IAssociationElement *v14; // [rsp+38h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) == 0
    || *(_BYTE *)(a1 + 40) && (a2 == 33619975 || a2 == 35061768 || a2 == 35651599 || (a2 & 0x4000000) != 0) )
  {
    if ( (*(int (__fastcall **)(_QWORD, struct IAssociationElement **))(**(_QWORD **)(a1 + 32) + 24LL))(
           *(_QWORD *)(a1 + 32),
           &v14) < 0 )
      return (unsigned int)VerbElement;
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 24LL))(v14) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v14 + 32LL))(
             v14,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v13) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v13 + 64LL))(
                        v13,
                        a2,
                        a3,
                        a4,
                        *(_QWORD *)(a4 + 16));
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( VerbElement >= 0 )
          break;
      }
    }
    v11 = v14;
    v10 = *(_QWORD *)v14;
    goto LABEL_7;
  }
  VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)a1, a3, &v13, &v14);
  if ( VerbElement >= 0 )
  {
    v8 = v14;
    if ( (a2 & 0x4000000) != 0 )
      v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v14 + 64LL))(
             v14,
             a2,
             a3,
             a4,
             *(_QWORD *)(a4 + 16));
    else
      v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v13 + 64LL))(
             v13,
             a2,
             0LL,
             a4,
             *(_QWORD *)(a4 + 16));
    VerbElement = v9;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
    v10 = *(_QWORD *)v8;
    v11 = v8;
LABEL_7:
    (*(void (__fastcall **)(struct IAssociationElement *))(v10 + 16))(v11);
  }
  return (unsigned int)VerbElement;
}
