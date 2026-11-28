/*
 * XREFs of ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801022A0
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000BEB0 (-QueryInterface@CAppSuggestedLocationsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FEF1C (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1801025F0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016C454 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     CNetwork_CreateInstance @ 0x18016CF80 (CNetwork_CreateInstance.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000BDD0 (-v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::QueryInterface(
        CAggregatedUnknown::CUnkInner *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  _QWORD *v6; // rdi
  __int64 (__fastcall *v7)(CAppSuggestedLocationsFolder *, const struct _GUID *, void **); // rax
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // r14
  HRESULT v10; // ebp
  __int64 (__fastcall **v12)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v13)(_QWORD, const struct _GUID *, void **); // r14
  __int64 (__fastcall **v14)(_QWORD, GUID *, __int64 *); // rax
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( v4 )
  {
    v6 = (_QWORD *)((char *)this - 8);
    v7 = *(__int64 (__fastcall **)(CAppSuggestedLocationsFolder *, const struct _GUID *, void **))(*((_QWORD *)this - 1)
                                                                                                 + 32LL);
    if ( v7 == CFSFolder::v_InternalQueryInterface )
    {
      return (unsigned int)QISearch(v6, &stru_1805A3260, a2, a3);
    }
    else if ( (char *)v7 == (char *)CNetFolder::v_InternalQueryInterface )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v6[17];
      if ( v8 )
      {
        v12 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v8;
        v15 = 0LL;
        v10 = (*v12)(v8, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v15);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v15 + 32LL))(v15, a2, a3);
          if ( v10 == -2147467262 )
          {
            v10 = QISearch(v6, &stru_1805A34F0, a2, a3);
            if ( v10 == -2147467262 )
              v10 = (**v8)(v8, a2, a3);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        return (unsigned int)v10;
      }
      return (unsigned int)QISearch(v6, &stru_1805A34F0, a2, a3);
    }
    else if ( (char *)v7 == (char *)CControlPanelFolder::v_InternalQueryInterface )
    {
      v13 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v6[14];
      if ( v13 )
      {
        v14 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v13;
        v16 = 0LL;
        v10 = (*v14)(v13, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v16);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v16 + 32LL))(v16, a2, a3);
          if ( v10 == -2147467262 )
          {
            v10 = QISearch(v6, &stru_1805A3600, a2, a3);
            if ( v10 == -2147467262 )
              v10 = (**v13)(v13, a2, a3);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        return (unsigned int)v10;
      }
      return (unsigned int)QISearch(v6, &stru_1805A3600, a2, a3);
    }
    else if ( v7 == CAppSuggestedLocationsFolder::v_InternalQueryInterface )
    {
      return (unsigned int)CAppSuggestedLocationsFolder::v_InternalQueryInterface(
                             (CAppSuggestedLocationsFolder *)v6,
                             a2,
                             a3);
    }
    else
    {
      return ((unsigned int (__fastcall *)(_QWORD *))v7)(v6);
    }
  }
  *a3 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  return 0LL;
}
