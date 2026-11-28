/*
 * XREFs of ?_GetExtPage@CCDBurn@@AEAAJHHPEAPEAU_PSP@@@Z @ 0x1802747C0
 * Callers:
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x180274830 (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurn::_GetExtPage(HDPA *this, int a2, int a3, struct _PSP **a4)
{
  unsigned int v6; // ebx
  _QWORD *Ptr; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax

  *a4 = 0LL;
  v6 = -2147467259;
  Ptr = g_pfn_DPA_GetPtr(this[99], a2 - 1);
  v8 = Ptr;
  if ( Ptr )
  {
    v9 = *Ptr;
    if ( a3 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD *, struct _PSP **))(v9 + 32))(v8, a4);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD *, struct _PSP **))(v9 + 40))(v8, a4);
  }
  return v6;
}
