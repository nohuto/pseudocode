/*
 * XREFs of ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x1802C30DC
 * Callers:
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802C29E0 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CFindExtensionsMenu::_InvokeStatic(CFindExtensionsMenu *this, int a2)
{
  struct _DSA *v2; // rcx
  _BYTE *v3; // rsi
  unsigned __int16 *ItemPtr; // r14
  HMENU PopupMenu; // r15
  __int64 v6; // rax
  __int64 v7; // [rsp+30h] [rbp-39h] BYREF
  int v8; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v9[12]; // [rsp+3Ch] [rbp-2Dh] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h]
  _BYTE *v11; // [rsp+50h] [rbp-19h]
  int v12; // [rsp+60h] [rbp-9h]
  _BYTE v13[40]; // [rsp+70h] [rbp+7h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  v3 = 0LL;
  if ( v2 )
  {
    ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v2, a2);
    if ( ItemPtr )
    {
      if ( (int)SHExtCoCreateInstance(
                  (__int64)ItemPtr,
                  0LL,
                  1025LL,
                  2,
                  (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
                  (__int64)&v7) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v8 = 0;
          memset_0(v9, 0, 0x34uLL);
          (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v7 + 24LL))(
            v7,
            PopupMenu,
            0LL,
            1LL,
            0x7FFF,
            0);
          v10 = ItemPtr[8];
          v6 = *(_QWORD *)(ItemPtr + 10) - *(_QWORD *)&GUID_NULL.Data1;
          v8 = 56;
          if ( !v6 )
            v6 = *(_QWORD *)(ItemPtr + 14) - *(_QWORD *)GUID_NULL.Data4;
          if ( v6 )
          {
            SHStringFromGUIDA(ItemPtr + 10, v13, 39LL);
            v3 = v13;
          }
          v11 = v3;
          v12 = 1;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
          DestroyMenu(PopupMenu);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
}
