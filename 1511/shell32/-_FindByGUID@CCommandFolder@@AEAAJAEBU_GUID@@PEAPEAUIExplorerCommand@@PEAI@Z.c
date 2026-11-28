/*
 * XREFs of ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x180371A48
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BD54 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180371150 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x180371354 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_FindByGUID(
        CCommandFolder *this,
        const struct _GUID *a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int v7; // edi
  unsigned int v8; // esi
  __int64 v9; // rbp
  __int64 v10; // rax
  _QWORD v13[2]; // [rsp+28h] [rbp-50h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = -1;
  v7 = -2147467259;
  v8 = 0;
  do
  {
    if ( v8 >= *((_DWORD *)this + 20) )
      break;
    v9 = *(_QWORD *)(*((_QWORD *)this + 9) + 16LL * v8);
    if ( v9 && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 48LL))(v9, v13) >= 0 )
    {
      v10 = v13[0] - *(_QWORD *)&a2->Data1;
      if ( v13[0] == *(_QWORD *)&a2->Data1 )
        v10 = v13[1] - *(_QWORD *)a2->Data4;
      if ( !v10 )
      {
        if ( a3 )
          v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))(*((_QWORD *)this + 9)
                                                                                         + 16LL * v8))(
                 *(_QWORD *)(*((_QWORD *)this + 9) + 16LL * v8),
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 a3);
        else
          v7 = 0;
        if ( v7 >= 0 && a4 )
          *a4 = v8;
      }
    }
    ++v8;
  }
  while ( v7 < 0 );
  return (unsigned int)v7;
}
