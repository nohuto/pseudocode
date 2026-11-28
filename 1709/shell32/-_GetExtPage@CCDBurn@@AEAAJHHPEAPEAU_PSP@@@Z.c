/*
 * XREFs of ?_GetExtPage@CCDBurn@@AEAAJHHPEAPEAU_PSP@@@Z @ 0x1801B31C8
 * Callers:
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x1801B3230 (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
