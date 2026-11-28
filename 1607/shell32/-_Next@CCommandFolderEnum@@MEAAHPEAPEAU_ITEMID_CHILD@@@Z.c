/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18002CDB0
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18002CC90 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x18002D0B0 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x18002DBA0 (-GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1800863AC (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertySto.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 (__fastcall *v9)(CUICommand *__hidden, struct _GUID *); // rax
  int CanonicalName; // eax
  __int64 v11; // rdx
  CUICommand *v13; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v14; // [rsp+28h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+3Ch] [rbp-2Ch]

  *a2 = 0LL;
  v4 = 0;
  if ( (int)CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 4), *((struct IUnknown **)this + 3)) >= 0 )
  {
    do
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *((_DWORD *)this + 10);
      if ( v6 >= *(_DWORD *)(v5 + 80) )
        break;
      v13 = 0LL;
      v7 = *(_QWORD *)(v5 + 72);
      if ( ((*(_DWORD *)(v7 + 16LL * v6 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0)
        && (***(int (__fastcall ****)(_QWORD, GUID *, CUICommand **))(v7 + 16LL * v6))(
             *(_QWORD *)(v7 + 16LL * v6),
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             &v13) >= 0 )
      {
        v8 = *((_DWORD *)this + 10);
        *a2 = 0LL;
        v15 = 0;
        v16 = v8;
        *(_QWORD *)&v14.Data1 = 0LL;
        *(_QWORD *)v14.Data4 = 0LL;
        v9 = *(__int64 (__fastcall **)(CUICommand *__hidden, struct _GUID *))(*(_QWORD *)v13 + 48LL);
        if ( v9 == CUICommand::GetCanonicalName )
          CanonicalName = CUICommand::GetCanonicalName(v13, (struct _GUID *)&v14.Data2);
        else
          CanonicalName = v9(v13, (struct _GUID *)&v14.Data2);
        if ( CanonicalName >= 0
          && (int)CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
                    &v14,
                    v11,
                    a2,
                    *(_QWORD *)(*((_QWORD *)this + 4) + 48LL)) >= 0 )
        {
          v4 = 1;
        }
      }
      ++*((_DWORD *)this + 10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
    }
    while ( !v4 );
  }
  return v4;
}
