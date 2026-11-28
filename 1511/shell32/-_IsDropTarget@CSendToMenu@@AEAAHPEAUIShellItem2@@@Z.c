/*
 * XREFs of ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x180128F8C
 * Callers:
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1804ABA10 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UnMarshalFromGIT @ 0x180128030 (UnMarshalFromGIT.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetKeyState@CSendToMenu@@AEAAKXZ @ 0x18021AEBC (-_GetKeyState@CSendToMenu@@AEAAKXZ.c)
 */

__int64 __fastcall CSendToMenu::_IsDropTarget(CSendToMenu *this, struct IShellItem2 *a2)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  unsigned int v4; // r14d
  CSendToMenu *v6; // rcx
  __int64 v7; // rdi
  unsigned int KeyState; // eax
  BOOL v10[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  BOOL v12; // [rsp+40h] [rbp-10h] BYREF
  int v13; // [rsp+44h] [rbp-Ch] BYREF

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  v13 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))lpVtbl->GetBool)(
         a2,
         &PKEY_IsSendToTarget,
         &v13) >= 0
    && v13
    && ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_00000122_0000_0000_c000_000000000046,
         v10) >= 0 )
  {
    if ( (int)UnMarshalFromGIT(*((_DWORD *)this + 15), (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &v11) >= 0 )
    {
      v12 = 1;
      v7 = **(_QWORD **)v10;
      KeyState = CSendToMenu::_GetKeyState(v6);
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, BOOL *))(v7 + 24))(
             *(_QWORD *)v10,
             v11,
             KeyState,
             0LL,
             &v12) >= 0 )
      {
        LOBYTE(v4) = v12;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 40LL))(*(_QWORD *)v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
  }
  return v4;
}
