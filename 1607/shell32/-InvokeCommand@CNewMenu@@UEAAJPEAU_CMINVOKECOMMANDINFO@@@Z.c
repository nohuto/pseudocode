/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180153E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x180153F8C (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180154210 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18015445C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804BC420 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 */

__int64 __fastcall CNewMenu::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebx
  const struct NEWOBJECTINFO *v5; // r15
  UINT v6; // eax
  CNewMenu *v7; // rcx
  UINT v8; // esi
  int Item; // eax
  IUnknown *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-E0h]
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h]
  HKEY hKey; // [rsp+48h] [rbp-B8h]
  IUnknown *punk; // [rsp+50h] [rbp-B0h]
  _BYTE v17[1200]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v18[264]; // [rsp+510h] [rbp+410h] BYREF

  v4 = -2147467259;
  memset_0(&v13, 0, 0x28uLL);
  memset_0(v17, 0, sizeof(v17));
  v5 = CNewMenu::_GetNewInfoOnInvoke(
         (CNewMenu *)(this - 2),
         a2,
         (struct NEWOBJECTINFO *)v17,
         (struct NEWFILEINFO *)&v13);
  if ( v5 )
  {
    IUnknown_SetSite(punk, *(this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)(this - 2), v5, (const struct NEWFILEINFO *)&v13, v18, v12);
    v6 = SetErrorMode(1u);
    v7 = (CNewMenu *)(this - 2);
    v8 = v6;
    Item = CNewMenu::_CreateItem(v7, a2->hwnd, v18, (struct NEWFILEINFO *)&v13, v5);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
      CNewMenu::_ShowError(v13, a2->hwnd, v18, (unsigned int)Item, v13);
    SetErrorMode(v8);
    IUnknown_SetSite(punk, 0LL);
    if ( hKey )
      RegCloseKey(hKey);
    CoTaskMemFree(pv);
    v10 = punk;
    punk = 0LL;
    if ( v10 )
      ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
  }
  return v4;
}
