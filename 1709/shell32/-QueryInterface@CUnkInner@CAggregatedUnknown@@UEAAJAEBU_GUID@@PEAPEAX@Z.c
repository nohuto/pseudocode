/*
 * XREFs of ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BB40
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A4A0 (-QueryInterface@CAppSuggestedLocationsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009AF00 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18009B190 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A470 (-v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::QueryInterface(
        CAggregatedUnknown::CUnkInner *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  _QWORD *v6; // rsi
  __int64 (__fastcall *v7)(CAppSuggestedLocationsFolder *, const struct _GUID *, void **); // rax
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // r15
  HRESULT v10; // ebx
  __int64 (__fastcall **v12)(_QWORD, GUID *, __int64 *); // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( v4 )
  {
    v6 = (_QWORD *)((char *)this - 8);
    v7 = *(__int64 (__fastcall **)(CAppSuggestedLocationsFolder *, const struct _GUID *, void **))(*((_QWORD *)this - 1)
                                                                                                 + 32LL);
    if ( (char *)v7 == (char *)CControlPanelFolder::v_InternalQueryInterface )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v6[14];
      if ( v8 )
      {
        v12 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v8;
        v13 = 0LL;
        v10 = (*v12)(v8, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v13);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL))(v13, a2, a3);
          if ( v10 == -2147467262 )
          {
            v10 = QISearch(v6, &stru_1804F5280, a2, a3);
            if ( v10 == -2147467262 )
              v10 = (**v8)(v8, a2, a3);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        return (unsigned int)v10;
      }
      return (unsigned int)QISearch(v6, &stru_1804F5280, a2, a3);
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
