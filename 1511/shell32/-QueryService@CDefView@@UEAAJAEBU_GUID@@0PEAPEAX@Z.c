/*
 * XREFs of ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800836D0
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18008447C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014D2F0 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CPerfTrackProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D850 (-QueryInterface@CPerfTrackProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CDefView::QueryService(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **ppv)
{
  __int64 v6; // rdx
  int result; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  CPerfTrackProvider *v24; // rbx
  __int64 (__fastcall *v25)(CPerfTrackProvider *__hidden, const struct _GUID *, void **); // rdi
  volatile signed __int32 *v26; // rbx
  IUnknown *v27; // rcx
  __int64 (__fastcall ***v28)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 v29; // rcx

  *ppv = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_DefView.Revision;
  result = -2147467259;
  if ( !v6 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_DefView.SubAuthority;
  if ( v6 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IContextMenuSite.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IContextMenuSite.Data1 )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IContextMenuSite.Data4;
      if ( v11 )
      {
        v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_INewMenuClient.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_INewMenuClient.Data1 )
          v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_INewMenuClient.Data4;
        if ( v12 )
        {
          v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropController.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropController.Data1 )
            v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropController.Data4;
          if ( v13 )
          {
            v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1 )
              v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_69829f76_b143_4d75_af35_9eace694d683.Data4;
            if ( v14 )
            {
              v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ItemTranslation.Revision;
              if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ItemTranslation.Revision )
                v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ItemTranslation.SubAuthority;
              if ( v15 )
              {
                v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision;
                if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision )
                  v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SiteWhereCommandsAffectView.SubAuthority;
                if ( v16 )
                {
                  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IInvocationLocation.Data1;
                  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IInvocationLocation.Data1 )
                    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IInvocationLocation.Data4;
                  if ( v17 )
                  {
                    v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumerableView.Data1;
                    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumerableView.Data1 )
                      v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumerableView.Data4;
                    if ( !v18 )
                    {
                      if ( *((_QWORD *)this + 43) )
                        return -2147467263;
                      else
                        return CDefView::QueryInterface((CDefView *)((char *)this - 200), a3, ppv);
                    }
                    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
                    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
                      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
                    if ( v19 )
                    {
                      v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
                      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
                        v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
                      if ( !v20 )
                      {
                        v28 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 138);
                        return (**v28)(v28, a3, ppv);
                      }
                      v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ProgressDialog.Data1;
                      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ProgressDialog.Data1 )
                        v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ProgressDialog.Data4;
                      if ( !v21 )
                        return CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, a3, ppv);
                      v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CollectionAnchor.Revision;
                      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CollectionAnchor.Revision )
                        v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CollectionAnchor.SubAuthority;
                      if ( v22 )
                      {
                        v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
                        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
                          v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
                        if ( v23 )
                        {
                          v27 = (IUnknown *)*((_QWORD *)this + 44);
                          if ( !v27 )
                            return IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
                          result = IUnknown_QueryService(v27, a2, a3, ppv);
                          if ( result < 0 )
                            return IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
                        }
                        else
                        {
                          v24 = (CPerfTrackProvider *)*((_QWORD *)this + 136);
                          if ( v24 )
                          {
                            v25 = **(__int64 (__fastcall ***)(CPerfTrackProvider *__hidden, const struct _GUID *, void **))v24;
                            if ( v25 == CPerfTrackProvider::QueryInterface )
                              return CPerfTrackProvider::QueryInterface(v24, a3, ppv);
                            else
                              return v25(v24, a3, ppv);
                          }
                        }
                        return result;
                      }
                      v28 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 127);
                    }
                    else
                    {
                      v28 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 80);
                    }
                    if ( !v28 )
                      return result;
                    return (**v28)(v28, a3, ppv);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v26 = (volatile signed __int32 *)((char *)this - 200);
  result = QISearch((char *)this - 200, &stru_1805FD140, a3, ppv);
  if ( result < 0 )
  {
    v29 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_CDefView.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_CDefView.Data1 )
      v29 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_CDefView.Data4;
    if ( !v29 )
    {
      *ppv = (void *)v26;
      _InterlockedIncrement(v26 + 113);
      return 0;
    }
  }
  return result;
}
