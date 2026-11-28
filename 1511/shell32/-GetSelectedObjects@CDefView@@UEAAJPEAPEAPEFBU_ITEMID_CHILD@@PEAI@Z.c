/*
 * XREFs of ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1802AB5A0
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x1802AFE80 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1802B6090 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180519D18 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetSelectedObjects(CDefView *this, const struct _ITEMID_CHILD ***a2, unsigned int *a3)
{
  int v3; // r15d
  __int64 v6; // rdi
  int ChildIdArrayFromItemArray; // ebx
  int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v3 = (int)a3;
  *a2 = 0LL;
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
    ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(v8, v10, (int)this + 1304, v3, (__int64)a2);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v10);
  return (unsigned int)ChildIdArrayFromItemArray;
}
