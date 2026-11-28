/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180078EC4
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180078D68 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x1800791DC (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     IUnknown_SetSelection @ 0x1800BF454 (IUnknown_SetSelection.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800C3D68 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x18023B78C (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x18024FE3C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IExecuteCommand *a2,
        struct IAssociationArray *a3)
{
  int v6; // r14d
  void *v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r9
  IBindCtx *v14; // rdi
  HRESULT v15; // eax
  LPVOID v16; // rcx
  int v17; // eax
  LPVOID v18; // rdx
  void *v19; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v22; // [rsp+48h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h] BYREF
  int v25; // [rsp+60h] [rbp-9h]
  __int64 v26; // [rsp+68h] [rbp-1h]
  int v27; // [rsp+70h] [rbp+7h]
  __int64 v28; // [rsp+78h] [rbp+Fh]

  v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetShowWindow)(
         a2,
         *((unsigned int *)this + 35));
  if ( v6 >= 0 )
  {
    if ( *((_DWORD *)this + 49) )
      v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetPosition)(
             a2,
             *((_QWORD *)this + 18));
    if ( v6 >= 0 )
    {
      if ( *((_WORD *)this + 376) )
        v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, char *))a2->lpVtbl->SetDirectory)(
               a2,
               (char *)this + 752);
      if ( v6 >= 0 )
      {
        if ( *((_QWORD *)this + 11) )
          v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetParameters)(
                 a2,
                 *((_QWORD *)this + 11));
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetNoShowUI)(
                 a2,
                 *((_DWORD *)this + 44) & 0x400);
          if ( v6 >= 0 )
          {
            v7 = (void *)*((_QWORD *)this + 9);
            pv = 0LL;
            v19 = v7;
            if ( *((_WORD *)this + 2720)
              && (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPVOID *))(*(_QWORD *)a3 + 24LL))(
                   a3,
                   33619975LL,
                   *((_QWORD *)this + 12),
                   &v22) >= 0 )
            {
              v13 = -1LL;
              v25 = -1;
              v27 = -1;
              v24 = 0LL;
              v26 = 0LL;
              v28 = 0LL;
              do
                ++v13;
              while ( *((_WORD *)v22 + v13) );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (_DWORD)v22, v13) >= 0
                && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v24, 1) )
              {
                v14 = CShellExecute::_PerformantBindCtx(this, 1);
                v15 = SHParseDisplayName((PCWSTR)this + 2720, v14, (LPITEMIDLIST *)&pv, 0, 0LL);
                v16 = v19;
                if ( v15 >= 0 )
                  v16 = pv;
                v19 = v16;
                if ( v14 )
                  ((void (__fastcall *)(IBindCtx *))v14->lpVtbl->Release)(v14);
              }
              CoTaskMemFree(v22);
              CAppPathReader::~CAppPathReader((CAppPathReader *)&v24);
            }
            v8 = 0LL;
            ppvOut = 0LL;
            v22 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 27),
                   (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &ppvOut) >= 0 )
            {
              v17 = HiddenProperties_CreateIDListWithPropStore(v9, v19, ppvOut, &v22);
              v18 = v19;
              v8 = v22;
              if ( v17 >= 0 )
                v18 = v22;
              v19 = v18;
            }
            v6 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v19, &v21);
            if ( v6 >= 0 )
            {
              v6 = IUnknown_SetSelection(a2, v21);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            CoTaskMemFree(pv);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
            CoTaskMemFree(v8);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
