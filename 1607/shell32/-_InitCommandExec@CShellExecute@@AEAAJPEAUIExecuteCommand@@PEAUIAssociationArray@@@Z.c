/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x1800CE820
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x1800CE6F0 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E18C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x1800CEAEC (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800D78E4 (--1CAppPathReader@@QEAA@XZ.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x18027CA7C (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802AEBC4 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IUnknown *a2,
        struct IAssociationArray *a3)
{
  int v6; // edi
  void *v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  IBindCtx *v14; // rbx
  HRESULT v15; // eax
  LPVOID v16; // rcx
  int v17; // eax
  LPVOID v18; // rdx
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-39h]
  void *v20; // [rsp+30h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  struct IShellItemArray *v22; // [rsp+40h] [rbp-19h] BYREF
  LPVOID v23; // [rsp+48h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-9h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1h] BYREF
  int v26; // [rsp+60h] [rbp+7h]
  __int64 v27; // [rsp+68h] [rbp+Fh]
  int v28; // [rsp+70h] [rbp+17h]
  char *v29; // [rsp+78h] [rbp+1Fh] BYREF

  v6 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].QueryInterface)(
         a2,
         *((unsigned int *)this + 35));
  if ( v6 >= 0 )
  {
    if ( *((_DWORD *)this + 49) )
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].Release)(a2, *((_QWORD *)this + 18));
    if ( v6 >= 0 )
    {
      if ( *((_WORD *)this + 376) )
        v6 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[2].Release)(a2);
      if ( v6 >= 0 )
      {
        if ( *((_QWORD *)this + 11) )
          v6 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].AddRef)(
                 a2,
                 *((_DWORD *)this + 44) & 0x400);
          if ( v6 >= 0 )
          {
            v7 = (void *)*((_QWORD *)this + 9);
            pv = 0LL;
            v20 = v7;
            if ( *((_WORD *)this + 2720)
              && (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPVOID *))(*(_QWORD *)a3 + 24LL))(
                   a3,
                   33619975LL,
                   *((_QWORD *)this + 12),
                   &v23) >= 0 )
            {
              v13 = -1LL;
              v26 = -1;
              v28 = -1;
              v25 = 0LL;
              v27 = 0LL;
              v29 = 0LL;
              do
                ++v13;
              while ( *((_WORD *)v23 + v13) );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const WCHAR *)v23, v13, (__int64)psfgaoOut, &v29) >= 0
                && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v25, 1) )
              {
                v14 = CShellExecute::_PerformantBindCtx(this, 1);
                v15 = SHParseDisplayName((PCWSTR)this + 2720, v14, (LPITEMIDLIST *)&pv, 0, 0LL);
                v16 = v20;
                if ( v15 >= 0 )
                  v16 = pv;
                v20 = v16;
                if ( v14 )
                  ((void (__fastcall *)(IBindCtx *))v14->lpVtbl->Release)(v14);
              }
              CoTaskMemFree(v23);
              CAppPathReader::~CAppPathReader((CAppPathReader *)&v25);
            }
            v8 = 0LL;
            ppvOut = 0LL;
            v23 = 0LL;
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 27),
                   (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &ppvOut) >= 0 )
            {
              v17 = HiddenProperties_CreateIDListWithPropStore(v9, v20, ppvOut, &v23);
              v18 = v20;
              v8 = v23;
              if ( v17 >= 0 )
                v18 = v23;
              v20 = v18;
            }
            v6 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v20, &v22);
            if ( v6 >= 0 )
            {
              v6 = IUnknown_SetSelection(a2, v22);
              ((void (__fastcall *)(struct IShellItemArray *))v22->lpVtbl->Release)(v22);
            }
            CoTaskMemFree(pv);
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
            CoTaskMemFree(v8);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
