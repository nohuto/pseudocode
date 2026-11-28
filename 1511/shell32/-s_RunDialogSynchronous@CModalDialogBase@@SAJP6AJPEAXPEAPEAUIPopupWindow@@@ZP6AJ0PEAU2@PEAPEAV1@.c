/*
 * XREFs of ?s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@PEAPEAVElement@DirectUI@@@Z0@Z @ 0x18057A7EC
 * Callers:
 *     sub_1802EB0C0 @ 0x1802EB0C0 (sub_1802EB0C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802ECC58 (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 *     ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x1802ECFD0 (-_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CModalDialogBase::s_RunDialogSynchronous(
        int (*a1)(void *, struct IPopupWindow **),
        int (*a2)(void *, struct IPopupWindow *, struct CModalDialogBase **, struct DirectUI::Element **),
        _QWORD *a3)
{
  int v4; // esi
  __int64 v5; // rax
  struct DirectUI::Element *v7; // [rsp+20h] [rbp-10h] BYREF
  struct IPopupWindow *v8; // [rsp+50h] [rbp+20h] BYREF
  int v9; // [rsp+58h] [rbp+28h] BYREF
  int v10; // [rsp+5Ch] [rbp+2Ch]
  struct CModalDialogBase *v11; // [rsp+68h] [rbp+38h] BYREF

  v10 = HIDWORD(a2);
  v9 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  v4 = CItemsUnavailableDialog::_s_CreatePopupWindow(a3, &v8);
  if ( v4 >= 0 )
  {
    v4 = CItemsUnavailableDialog::_s_CreateDialogRoot(a3, v8, &v11, &v7);
    if ( v4 < 0 )
      goto LABEL_9;
    *((_QWORD *)v11 + 1) = &v9;
    v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)v8 + 344LL))(v8, v7);
    if ( v4 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v8 + 272LL))(v8);
      v5 = *(_QWORD *)v11;
      if ( v4 < 0 )
        v4 = (*(__int64 (__fastcall **)(struct CModalDialogBase *, _QWORD))(v5 + 8))(v11, (unsigned int)v4);
      else
        (*(void (__fastcall **)(struct CModalDialogBase *))v5)(v11);
    }
    if ( v4 < 0 )
LABEL_9:
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v8 + 296LL))(v8);
    StartMessagePump();
    if ( v4 >= 0 )
      v4 = v9;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v4;
}
