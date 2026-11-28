/*
 * XREFs of ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802EECAC
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1802F05C0 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802F666C (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802EDEF0 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 */

char __fastcall CShallowContainerIterator::Next(CShallowContainerIterator *this, IShellItem2 **ppItem)
{
  char v2; // bl
  void **p_penum; // rsi
  HRESULT v6; // eax
  HRESULT v7; // eax
  IBindCtx *v8; // rcx
  void *v9; // rcx
  HRESULT v10; // esi
  IBindCtx *pbc; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  IShellItem2 *psi; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  *ppItem = 0LL;
  if ( !this->_hr )
  {
    p_penum = (void **)&this->_penum;
    if ( !this->_penum )
    {
      if ( this->_psiContainer )
      {
        v6 = _CreatePropertyBagBindCtx<unsigned long>((IBindCtx *)this, (IPropertyBag *)ppItem, this->_enumFlags, &pbc);
        this->_hr = v6;
        if ( v6 >= 0 )
        {
          v7 = this->_psiContainer->BindToHandler(
                 this->_psiContainer,
                 pbc,
                 &BHID_EnumItems,
                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 p_penum);
          v8 = pbc;
          this->_hr = v7;
          v8->Release(v8);
        }
      }
      else
      {
        this->_hr = 1;
      }
    }
    if ( !this->_hr )
    {
      v9 = *p_penum;
      psi = 0LL;
      v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *, IBindCtx **))(*(_QWORD *)v9 + 24LL))(
              v9,
              1LL,
              &v13,
              &pbc);
      if ( !v10 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, IShellItem2 **))v13)(
                v13,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &psi);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      this->_hr = v10;
      if ( !v10 )
      {
        v2 = 1;
        *ppItem = psi;
      }
    }
  }
  return v2;
}
