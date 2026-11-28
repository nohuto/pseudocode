/*
 * XREFs of ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F4AA0
 * Callers:
 *     ?QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F6C40 (-QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CDefFolderMenu::QueryService(
        CDefFolderMenu *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v5; // rsi
  __int64 v6; // rcx
  const struct _GUID *v7; // rbp
  int result; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // rcx
  void **v15; // r8

  *a4 = 0LL;
  v5 = a4;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CtxQueryAssociations.Revision;
  v7 = a3;
  result = -2147467263;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CtxQueryAssociations.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CtxQueryAssociations.SubAuthority;
  if ( !v6 )
  {
    v14 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 27);
    if ( !v14 )
      return result;
    v15 = a4;
    return (**v14)(v14, v7, v15);
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_VerbStateTaskCB.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_VerbStateTaskCB.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_VerbStateTaskCB.SubAuthority;
  if ( !v10 )
    return QISearch((char *)this - 24, &`CDefFolderMenu::QueryInterface'::`2'::qit, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandsPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandsPropertyBag.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandsPropertyBag.SubAuthority;
  if ( !v11 )
  {
    if ( !*((_QWORD *)this + 166) )
    {
      result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 166);
      if ( result < 0 )
        return result;
    }
    v14 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 166);
    v15 = v5;
    return (**v14)(v14, v7, v15);
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v12 )
  {
    if ( *((_BYTE *)this + 172) )
      return result;
    return QISearch((char *)this - 24, &`CDefFolderMenu::QueryInterface'::`2'::qit, a3, a4);
  }
  result = IUnknown_QueryService(*((IUnknown **)this - 2), a2, a3, a4);
  if ( result < 0 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
    if ( !v13 )
    {
      a4 = v5;
      a3 = v7;
      return QISearch((char *)this - 24, &`CDefFolderMenu::QueryInterface'::`2'::qit, a3, a4);
    }
  }
  return result;
}
