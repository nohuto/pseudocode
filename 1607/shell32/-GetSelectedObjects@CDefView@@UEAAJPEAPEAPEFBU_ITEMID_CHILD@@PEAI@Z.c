/*
 * XREFs of ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x180159260
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x180159070 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1801595B4 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x18015CFA0 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSelectedObjects(CDefView *this, const struct _ITEMID_CHILD ***a2, unsigned int *a3)
{
  int v4; // r14d
  __int64 v6; // rcx
  int ChildIdArrayFromItemArray; // ebx
  int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v4 = (int)a3;
  *a3 = 0;
  v6 = *((_QWORD *)this + 149);
  v10 = 0LL;
  if ( v6 )
    ChildIdArrayFromItemArray = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 240LL))(
                                  v6,
                                  1LL,
                                  1LL,
                                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                  &v10);
  else
    ChildIdArrayFromItemArray = -2147467259;
  if ( ChildIdArrayFromItemArray < 0 )
  {
    if ( ChildIdArrayFromItemArray == -2147023728 )
      ChildIdArrayFromItemArray = 0;
  }
  else
  {
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((char *)this + 1304);
    ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(v8, v10, (int)this + 1304, v4, (__int64)a2);
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(&v10);
  return (unsigned int)ChildIdArrayFromItemArray;
}
