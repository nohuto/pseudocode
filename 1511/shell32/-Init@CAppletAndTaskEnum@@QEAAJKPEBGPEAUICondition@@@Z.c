/*
 * XREFs of ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803B5058
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4518 (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x180143C10 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ??0CControlPanelTasks@@QEAA@XZ @ 0x180143D78 (--0CControlPanelTasks@@QEAA@XZ.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180146F38 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ??0CControlPanelAppletList@@QEAA@XZ @ 0x180147020 (--0CControlPanelAppletList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803B58F4 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CAppletAndTaskEnum::Init(
        CAppletAndTaskEnum *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ICondition *a4)
{
  unsigned int v5; // ebp
  int v7; // ebx
  unsigned __int64 v8; // r9
  CControlPanelAppletList *v9; // rax
  CControlPanelAppletList *v10; // rax
  CControlPanelTasks *v11; // rax
  CControlPanelTasks *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-68h]
  struct IShellFolder2 *v15; // [rsp+30h] [rbp-58h] BYREF
  struct IEnumIDList *v16; // [rsp+38h] [rbp-50h] BYREF

  v5 = a2;
  v7 = 0;
  if ( !a3 )
    goto LABEL_8;
  *((_BYTE *)this + 72) = 1;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, v8, v14, (char **)this + 7);
  if ( v7 >= 0 )
  {
    if ( a4 )
      v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, char *))a4->lpVtbl->QueryInterface)(
             a4,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (char *)this + 64);
    if ( v7 >= 0 )
    {
LABEL_8:
      v15 = 0LL;
      v16 = 0LL;
      if ( *((_BYTE *)this + 72) )
      {
        v9 = (CControlPanelAppletList *)DirectUI::HAllocAndZero((DirectUI *)0x88);
        if ( v9 )
          v10 = CControlPanelAppletList::CControlPanelAppletList(v9);
        else
          v10 = 0LL;
        *((_QWORD *)this + 4) = v10;
        if ( v10 )
          v7 = CControlPanelAppletList::EnsureLoaded(v10, v5, (LPVOID *)&v15, &v16);
        else
          v7 = -2147024882;
      }
      if ( v7 >= 0 )
      {
        v11 = (CControlPanelTasks *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
        if ( v11 )
          v12 = CControlPanelTasks::CControlPanelTasks(v11);
        else
          v12 = 0LL;
        *((_QWORD *)this + 5) = v12;
        if ( v12 )
        {
          v7 = CControlPanelTasks::EnsureLoaded(v12, v15, v16, v5);
          if ( v7 < 0 && *((_BYTE *)this + 72) )
            v7 = 0;
        }
        else
        {
          v7 = -2147024882;
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&v15);
        SafeRelease<IShellItemArray>((__int64 *)&v16);
        if ( v7 >= 0 && *((_BYTE *)this + 72) )
          return (unsigned int)CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(this);
      }
    }
  }
  return (unsigned int)v7;
}
