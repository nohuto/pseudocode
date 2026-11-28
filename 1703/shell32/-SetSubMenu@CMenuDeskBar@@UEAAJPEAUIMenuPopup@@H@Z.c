/*
 * XREFs of ?SetSubMenu@CMenuDeskBar@@UEAAJPEAUIMenuPopup@@H@Z @ 0x180492FB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x180492070 (SHIsSameObject.c)
 */

__int64 __fastcall CMenuDeskBar::SetSubMenu(CMenuDeskBar *this, struct IMenuPopup *a2, int a3)
{
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdx

  if ( a3 )
  {
    v5 = *((_QWORD *)this + 6);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 6) = a2;
    ((void (__fastcall *)(struct IMenuPopup *))a2->lpVtbl->AddRef)(a2);
  }
  else
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 6);
    if ( v6 && (unsigned int)SHIsSameObject(a2, v6) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  return 0LL;
}
