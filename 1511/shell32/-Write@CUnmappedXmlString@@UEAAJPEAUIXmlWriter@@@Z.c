/*
 * XREFs of ?Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z @ 0x1805298F0
 * Callers:
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180529A00 (-WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUnmappedXmlString::Write(CUnmappedXmlString *this, struct IXmlWriter *a2)
{
  unsigned int v3; // ecx

  v3 = -2147418113;
  switch ( *((_DWORD *)this + 2) )
  {
    case 3:
      return ((unsigned int (__fastcall *)(struct IXmlWriter *, _QWORD))a2->lpVtbl->WriteString)(
               a2,
               *((_QWORD *)this + 2));
    case 4:
      return ((unsigned int (__fastcall *)(struct IXmlWriter *, _QWORD))a2->lpVtbl->WriteCData)(
               a2,
               *((_QWORD *)this + 2));
    case 8:
      return ((unsigned int (__fastcall *)(struct IXmlWriter *, _QWORD))a2->lpVtbl->WriteComment)(
               a2,
               *((_QWORD *)this + 2));
  }
  return v3;
}
