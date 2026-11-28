/*
 * XREFs of ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x180442540
 * Callers:
 *     ?OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x180442650 (-OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x1804433E4 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 */

__int64 __fastcall CViewGroup::OnItemMoved(CViewGroup *this, struct IItem *a2, struct IItem *a3)
{
  int v5; // esi
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v10[4]; // [rsp+2Ch] [rbp-2Ch] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(*(CSelectionManager **)(*((_QWORD *)this + 3) + 288LL), a2, a3);
  v5 = (**(__int64 (__fastcall ***)(struct IItem *, GUID *, __int64 *))a3)(
         a3,
         &GUID_4e506848_39a0_4f04_8b96_428fb9d1b523,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v8 + 24LL))(v8, v10, &v9);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 12) = v9;
      if ( !*(_DWORD *)(v6 + 408) && PostMessageW(*(HWND *)(v6 + 256), 0x4AAu, 0LL, 0LL) )
        *(_DWORD *)(v6 + 408) = 1;
      v5 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
