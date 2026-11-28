/*
 * XREFs of ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180156068
 * Callers:
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1800D247C (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@Z @ 0x180155C78 (--$_QueryAllElements@V_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x180155D44 (--$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_91cb8ba7b024f61bcd028817ce897531_@@@Z @ 0x180155E2C (--$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@Z @ 0x180453078 (--$_QueryAllElements@V_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180453250 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x18008ADF0 (--1-$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ.c)
 *     ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z @ 0x18015619C (-_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::_GetVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  __int64 v8; // rcx
  int v9; // esi
  struct IAssociationElement *v10; // rax
  const WCHAR *v12; // rdx
  bool v13; // zf
  struct IAssociationElement *v14; // [rsp+30h] [rbp-28h] BYREF
  CAssocList::CAssocListEnum *v15; // [rsp+38h] [rbp-20h] BYREF

  if ( !*((_QWORD *)this + 6) )
    goto LABEL_2;
  v12 = (const WCHAR *)*((_QWORD *)this + 7);
  if ( a2 )
  {
    if ( !v12 )
      goto LABEL_2;
    v13 = StrCmpICW(a2, v12) == 0;
  }
  else
  {
    v13 = v12 == 0LL;
  }
  if ( v13 )
  {
    *a3 = (struct IAssociationElement *)*((_QWORD *)this + 6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
    if ( a4 )
    {
      *a4 = (struct IAssociationElement *)*((_QWORD *)this + 8);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 8LL))(*((_QWORD *)this + 8));
    }
    return 0;
  }
LABEL_2:
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = *((_QWORD *)this + 4);
  v15 = 0LL;
  v9 = -2147023741;
  if ( (*(int (__fastcall **)(__int64, CAssocList::CAssocListEnum **))(*(_QWORD *)v8 + 24LL))(v8, &v15) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(CAssocList::CAssocListEnum *))(*(_QWORD *)v15 + 24LL))(v15) )
    {
      v14 = 0LL;
      if ( (*(int (__fastcall **)(CAssocList::CAssocListEnum *, GUID *, struct IAssociationElement **))(*(_QWORD *)v15 + 32LL))(
             v15,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v14) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, const unsigned __int16 *, GUID *, struct IAssociationElement **))(*(_QWORD *)v14 + 64LL))(
               v14,
               35651598LL,
               a2,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               a3);
        if ( v9 >= 0 )
        {
          CAssocArray::_SetCachedVerbElement(this, a2, *a3, v14);
          if ( a4 )
          {
            v10 = v14;
            v14 = 0LL;
            *a4 = v10;
          }
          ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v14);
          break;
        }
      }
      ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v14);
    }
  }
  ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(&v15);
  return (unsigned int)v9;
}
