/*
 * XREFs of ??$_QueryAllElements@V_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@Z @ 0x180453078
 * Callers:
 *     ?QueryDword@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180453610 (-QueryDword@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180156068 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_>(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int VerbElement; // edi
  struct IAssociationElement *v8; // rsi
  __int64 v9; // rax
  const unsigned __int16 *v10; // r8
  struct IAssociationElement *v11; // rcx
  __int64 v12; // rax
  struct IAssociationElement *v13; // rcx
  struct IAssociationElement *v15; // [rsp+30h] [rbp-28h] BYREF
  struct IAssociationElement *v16; // [rsp+38h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) == 0
    || *(_BYTE *)(a1 + 40) && (a2 == 33619975 || a2 == 35061768 || a2 == 35651599 || (a2 & 0x4000000) != 0) )
  {
    if ( (*(int (__fastcall **)(_QWORD, struct IAssociationElement **))(**(_QWORD **)(a1 + 32) + 24LL))(
           *(_QWORD *)(a1 + 32),
           &v16) >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v16 + 24LL))(v16) )
      {
        if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v16 + 32LL))(
               v16,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v15) >= 0 )
        {
          VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v15 + 32LL))(
                          v15,
                          a2,
                          a3,
                          *a4);
          (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( VerbElement >= 0 )
            break;
        }
      }
      v13 = v16;
      v12 = *(_QWORD *)v16;
      goto LABEL_17;
    }
  }
  else
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)a1, a3, &v15, &v16);
    if ( VerbElement >= 0 )
    {
      v8 = v16;
      if ( (a2 & 0x4000000) != 0 )
      {
        v9 = *(_QWORD *)v16;
        v10 = a3;
        v11 = v16;
      }
      else
      {
        v11 = v15;
        v10 = 0LL;
        v9 = *(_QWORD *)v15;
      }
      VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(v9 + 32))(
                      v11,
                      a2,
                      v10,
                      *a4);
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 16LL))(v15);
      v12 = *(_QWORD *)v8;
      v13 = v8;
LABEL_17:
      (*(void (__fastcall **)(struct IAssociationElement *))(v12 + 16))(v13);
    }
  }
  return (unsigned int)VerbElement;
}
