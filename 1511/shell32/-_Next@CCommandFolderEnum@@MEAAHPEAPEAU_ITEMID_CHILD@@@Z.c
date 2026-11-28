/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013BB40
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18013BA30 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x18013BF04 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1801504E0 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertySto.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 *v14; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-50h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  int v17; // [rsp+3Ch] [rbp-3Ch]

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
      v14 = 0LL;
      v7 = v6;
      v8 = *(_QWORD *)(v5 + 72);
      v9 = 2 * v7;
      if ( ((*(_DWORD *)(v8 + 8 * v9 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0)
        && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 **))(v8 + 8 * v9))(
             *(_QWORD *)(v8 + 8 * v9),
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             &v14) >= 0 )
      {
        v10 = *((_DWORD *)this + 10);
        *a2 = 0LL;
        v16 = 0;
        v17 = v10;
        v15[0] = 0LL;
        v11 = *v14;
        v15[1] = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, char *))(v11 + 48))(v14, (char *)v15 + 4) >= 0
          && (int)CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
                    v15,
                    v12,
                    a2,
                    *(_QWORD *)(*((_QWORD *)this + 4) + 48LL)) >= 0 )
        {
          v4 = 1;
        }
      }
      ++*((_DWORD *)this + 10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
    }
    while ( !v4 );
  }
  return v4;
}
