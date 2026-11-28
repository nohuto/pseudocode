/*
 * XREFs of ?GetElement@CXMLDOMNode@@IEAAHXZ @ 0x1805D5C20
 * Callers:
 *     ?getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z @ 0x1805D5C88 (-getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CXMLDOMNode::GetElement(CXMLDOMNode *this)
{
  unsigned int v1; // esi

  v1 = 0;
  if ( *((_QWORD *)this + 1)
    || (***(int (__fastcall ****)(_QWORD, GUID *, char *))this)(
         *(_QWORD *)this,
         &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
         (char *)this + 8) >= 0 )
  {
    return 1;
  }
  return v1;
}
