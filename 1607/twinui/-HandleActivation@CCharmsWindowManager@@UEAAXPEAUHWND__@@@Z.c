/*
 * XREFs of ?HandleActivation@CCharmsWindowManager@@UEAAXPEAUHWND__@@@Z @ 0x180041F30
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetAppPosition@VCTaskWindowFinder@@@?$CActivationBasedCollection@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@QEBAJAEBVCTaskWindowFinder@@_KPEA_K@Z @ 0x180274308 (--$GetAppPosition@VCTaskWindowFinder@@@-$CActivationBasedCollection@V-$ComPtr@UITaskWindow@@@WRL.c)
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@_K@Z @ 0x18029909C (-PositionNewActiveApp@-$CActivationBasedCollection@V-$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@QEA.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CCharmsWindowManager::HandleActivation(CCharmsWindowManager *this, unsigned __int64 a2)
{
  char v4; // r12
  char v5; // r15
  bool v6; // r14
  __int64 v7; // rdi
  __int64 v8; // r8
  bool v9; // bl
  __int64 v10; // r13
  __int64 v11; // rcx
  bool v12; // r12
  __int64 v13; // rbx
  bool v14; // sf
  int v15; // eax
  HWND v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp+48h]
  __int64 v20; // [rsp+90h] [rbp+50h] BYREF

  v19 = a2;
  if ( *((_QWORD *)this + 4) )
  {
    v4 = 1;
    v5 = *((_BYTE *)this + 56) & 1;
    v6 = 0;
    v7 = **((_QWORD **)this + 3);
    v20 = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
    v16 = (HWND)a2;
    v17 = 0LL;
    v9 = (int)CActivationBasedCollection<Microsoft::WRL::ComPtr<ITaskWindow>>::GetAppPosition<CTaskWindowFinder>(
                (char *)this + 16,
                &v16,
                v8,
                &v18) >= 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v10 = v18;
    if ( v9 )
    {
      if ( v18 )
      {
        v6 = 1;
        goto LABEL_10;
      }
      v6 = (*((_BYTE *)this + 56) & 1) == 0;
      v5 = 0;
    }
    else
    {
      v4 = 0;
    }
    if ( !v6 )
    {
      if ( !v5 )
      {
LABEL_22:
        *((_DWORD *)this + 14) &= ~8u;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
        return;
      }
      goto LABEL_12;
    }
LABEL_10:
    if ( !v5 )
    {
      v11 = 0LL;
LABEL_13:
      v16 = (HWND)v11;
      v17 = v19 & -(__int64)(v4 != 0);
      v12 = (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), &v16) >= 0;
      if ( v6 )
      {
        v18 = *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v10);
        v13 = v18;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
        v14 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 104LL))(v13) < 0;
        v15 = 2;
        if ( !v14 )
          v15 = 3;
        *((_DWORD *)this + 14) |= v15;
        CActivationBasedCollection<Microsoft::WRL::ComPtr<ITaskWindow>>::PositionNewActiveApp(
          (char *)this + 16,
          &v18,
          v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      }
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7);
        if ( !v6 )
          *((_DWORD *)this + 14) = 0;
      }
      if ( v12 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
      goto LABEL_22;
    }
LABEL_12:
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    goto LABEL_13;
  }
}
