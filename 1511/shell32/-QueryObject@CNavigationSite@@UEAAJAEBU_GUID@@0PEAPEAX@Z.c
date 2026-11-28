/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014D2F0
 * Callers:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014D3F0 (-QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800836D0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  HRESULT result; // eax
  CDefView **v11; // rdi
  _QWORD *i; // rdx
  __int64 v13; // rcx
  CDefView *v14; // rdi
  int (__fastcall *v15)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rsi

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( !v5 )
    return QISearch((char *)this - 72, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  *a4 = 0LL;
  v8 = 0LL;
  v9 = *((_QWORD *)this - 7);
  result = -2147467263;
  if ( v9 )
  {
    v11 = (CDefView **)*((_QWORD *)this - 8);
    for ( i = v11 + 1; ; i += 4 )
    {
      v13 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v13 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v13 )
        break;
      ++v8;
      v11 += 4;
      if ( v8 >= v9 )
        return result;
    }
    v14 = *v11;
    v15 = *(int (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v14 + 24LL);
    if ( v15 == CDefView::QueryService )
      return CDefView::QueryService(v14, a2, a3, a4);
    else
      return v15(v14, a2, a3, a4);
  }
  return result;
}
