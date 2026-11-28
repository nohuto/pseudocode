/*
 * XREFs of ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009D0D0
 * Callers:
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180097874 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModuleInner::QueryService(
        CInfoBarHostModuleInner *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  HRESULT v7; // r10d
  char *v8; // rsi
  IUnknown *v11; // rcx

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IInfoBarHost.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IInfoBarHost.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IInfoBarHost.Data4;
  if ( v5 )
  {
    v11 = (IUnknown *)*((_QWORD *)this - 3);
    if ( !v11 )
      return (unsigned int)v7;
    return (unsigned int)IUnknown_QueryService(v11, a2, a3, a4);
  }
  v8 = (char *)this - 232;
  v7 = QISearch((char *)this - 232, &stru_18059F220, a3, a4);
  if ( v7 < 0 )
    return (unsigned int)QISearch(v8, &`CElementWithSite::QueryInterface'::`2'::qit, a3, a4);
  return (unsigned int)v7;
}
