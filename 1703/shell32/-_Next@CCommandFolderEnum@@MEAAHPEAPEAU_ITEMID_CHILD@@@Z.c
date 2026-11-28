/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E8550
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800E8440 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800E8800 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1800F8840 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertySto.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]

  *a2 = 0LL;
  v4 = 0;
  if ( CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 4), *((struct IUnknown **)this + 3)) >= 0 )
  {
    do
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *((_DWORD *)this + 10);
      if ( v6 >= *(_DWORD *)(v5 + 80) )
        break;
      v11 = 0LL;
      v7 = *(_QWORD *)(v5 + 72);
      if ( ((*(_DWORD *)(v7 + 16LL * v6 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0)
        && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v7 + 16LL * v6))(
             *(_QWORD *)(v7 + 16LL * v6),
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             &v11) >= 0 )
      {
        v8 = *((_DWORD *)this + 10);
        *a2 = 0LL;
        v13 = 0;
        v14 = v8;
        v12[0] = 0LL;
        v12[1] = 0LL;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 48LL))(v11, (char *)v12 + 4) >= 0
          && (int)CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
                    v12,
                    v9,
                    a2,
                    *(_QWORD *)(*((_QWORD *)this + 4) + 48LL)) >= 0 )
        {
          v4 = 1;
        }
      }
      ++*((_DWORD *)this + 10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    }
    while ( !v4 );
  }
  return v4;
}
