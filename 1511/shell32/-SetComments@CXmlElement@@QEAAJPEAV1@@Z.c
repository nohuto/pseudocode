/*
 * XREFs of ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180529650
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180526EE0 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180529084 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18052913C (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 */

__int64 __fastcall CXmlElement::SetComments(HDPA *this, struct CXmlElement *a2)
{
  int *v2; // rax
  int v5; // esi
  int i; // edi
  _DWORD *Ptr; // r15
  int v8; // edi
  HDPA v9; // rax
  _DWORD *v10; // rax
  void (__fastcall ***v11)(PVOID, __int64); // rsi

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
