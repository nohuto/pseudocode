/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800DE320
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800DE210 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800DE5D8 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1800FBA0C (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertySto.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+28h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+3Ch] [rbp-2Ch]

  *a2 = 0LL;
  v4 = 0;
  if ( CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 4), *((struct IUnknown **)this + 3)) >= 0 )
  {
    do
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *((unsigned int *)this + 10);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 80) )
        break;
      v12 = 0LL;
      v7 = 2 * v6;
      v8 = *(_QWORD *)(v5 + 72);
      if ( ((*(_DWORD *)(v8 + 8 * v7 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0)
        && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v8 + 8 * v7))(
             *(_QWORD *)(v8 + 8 * v7),
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             &v12) >= 0 )
      {
        v9 = *((_DWORD *)this + 10);
        *a2 = 0LL;
        v14 = 0;
        v15 = v9;
        v13[0] = 0LL;
        v13[1] = 0LL;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 48LL))(v12, (char *)v13 + 4) >= 0
          && (int)CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
                    v13,
                    v10,
                    a2,
                    *(_QWORD *)(*((_QWORD *)this + 4) + 48LL)) >= 0 )
        {
          v4 = 1;
        }
      }
      ++*((_DWORD *)this + 10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    }
    while ( !v4 );
  }
  return v4;
}
