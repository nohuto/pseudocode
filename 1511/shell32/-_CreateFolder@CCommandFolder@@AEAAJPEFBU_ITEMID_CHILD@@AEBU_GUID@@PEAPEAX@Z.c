/*
 * XREFs of ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180371660
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18013C210 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x18013BD20 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BD54 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18013C3C4 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013C4C0 (-Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CCommandFolder@@QEAA@XZ @ 0x18013C6C8 (--0CCommandFolder@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_CreateFolder(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int CommandFromItemID; // esi
  CCommandFolder *v9; // rax
  LPVOID *v10; // rbx
  struct IEnumExplorerCommand *v11; // rdi
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  void *v14; // [rsp+28h] [rbp-60h] BYREF
  struct IEnumExplorerCommand *v15; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                        (CCommandFolder *)this,
                        a2,
                        &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                        &v14);
  if ( CommandFromItemID >= 0 )
  {
    CommandFromItemID = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v14 + 72LL))(v14, v16);
    if ( CommandFromItemID >= 0 )
    {
      if ( (v16[0] & 1) != 0 )
      {
        CommandFromItemID = (*(__int64 (__fastcall **)(void *, struct IEnumExplorerCommand **))(*(_QWORD *)v14 + 80LL))(
                              v14,
                              &v15);
        if ( CommandFromItemID >= 0 )
        {
          CommandFromItemID = SHILCombine(this[8], (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( CommandFromItemID >= 0 )
          {
            v9 = (CCommandFolder *)DirectUI::HAllocAndZero((DirectUI *)0x68);
            if ( v9 )
              v10 = (LPVOID *)CCommandFolder::CCommandFolder(v9);
            else
              v10 = 0LL;
            if ( v10 )
            {
              v11 = v15;
              CommandFromItemID = CCommandFolder::Initialize(v10 + 1, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
              if ( CommandFromItemID >= 0 )
              {
                CCommandFolder::_AppendCommands((CCommandFolder *)v10, v11);
                CommandFromItemID = QISearch(v10, &stru_18060FE00, a3, a4);
              }
              CCommandFolder::Release((CCommandFolder *)v10);
            }
            else
            {
              CommandFromItemID = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v15->lpVtbl->Release)(v15);
        }
      }
      else
      {
        CommandFromItemID = -2147467262;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)CommandFromItemID;
}
