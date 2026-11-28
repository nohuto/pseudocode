/*
 * XREFs of ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x18026F190
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802731E8 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DestroyPropertySheetPage @ 0x1805308FC (DestroyPropertySheetPage.c)
 */

void __fastcall CCDBurn::_AddExtensionToDPA(HDPA *this, IUnknown *a2, struct _PSP **a3, __int64 a4, unsigned int *a5)
{
  unsigned int v8; // ebx
  IUnknown *v9; // rdx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF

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
