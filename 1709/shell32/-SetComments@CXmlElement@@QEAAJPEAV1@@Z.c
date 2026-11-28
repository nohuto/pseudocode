/*
 * XREFs of ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180406A9C
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180403F04 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x180403FC0 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180407484 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlElement::SetComments(HDPA *this, struct CXmlElement *a2)
{
  int *v2; // rax
  int v5; // edi
  int i; // ebx
  _DWORD *Ptr; // r14
  int v8; // ebx
  HDPA v9; // rax
  _DWORD *v10; // rax
  void (__fastcall ***v11)(PVOID, __int64); // rdi

  v2 = (int *)*((_QWORD *)a2 + 3);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  for ( i = v5 - 1; i >= 0; --i )
  {
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)a2 + 3), i);
    if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)Ptr + 8LL))(Ptr) != 1 )
      break;
    if ( Ptr[2] != 8 )
      break;
  }
  v8 = i + 1;
  if ( v8 < v5 )
  {
    if ( this[1] || (v9 = g_pfn_DPA_Create(8), (this[1] = v9) != 0LL) )
    {
      while ( 1 )
      {
        v10 = (_DWORD *)*((_QWORD *)a2 + 3);
        if ( v10 )
          LODWORD(v10) = *v10;
        if ( v8 >= (int)v10 )
          break;
        v11 = (void (__fastcall ***)(PVOID, __int64))g_pfn_DPA_DeletePtr(*((HDPA *)a2 + 3), v8);
        if ( DPA_InsertPtr(this[1], 0x7FFFFFFF, v11) == -1 )
        {
          if ( v11 )
            (**v11)(v11, 1LL);
        }
      }
    }
  }
  return 0LL;
}
