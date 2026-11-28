/*
 * XREFs of ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x18022DE80
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x180232284 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DestroyPropertySheetPage @ 0x180564764 (DestroyPropertySheetPage.c)
 */

void __fastcall CCDBurn::_AddExtensionToDPA(HDPA *this, IUnknown *a2, struct _PSP **a3, __int64 a4, unsigned int *a5)
{
  unsigned int v8; // esi
  IUnknown *v9; // rdx
  unsigned int v10; // [rsp+20h] [rbp-48h] BYREF

  if ( *a5 < 0x11 )
  {
    v8 = 0;
    v9 = (IUnknown *)(this + 12);
    if ( !this )
      v9 = 0LL;
    IUnknown_SetSite(a2, v9);
    if ( ((int (__fastcall *)(IUnknown *, struct _PSP **, _QWORD, unsigned int *))a2->lpVtbl[1].QueryInterface)(
           a2,
           &a3[*a5],
           17 - *a5,
           &v10) >= 0
      && v10 )
    {
      if ( DPA_InsertPtr(this[99], 0x7FFFFFFF, a2) != -1 )
      {
        *a5 += v10;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        return;
      }
      if ( v10 )
      {
        do
          DestroyPropertySheetPage(*(&a3[v8++] + *a5));
        while ( v8 < v10 );
      }
    }
    IUnknown_SetSite(a2, 0LL);
  }
}
