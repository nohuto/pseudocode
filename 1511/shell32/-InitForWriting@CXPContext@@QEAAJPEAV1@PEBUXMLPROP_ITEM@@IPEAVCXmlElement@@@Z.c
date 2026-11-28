/*
 * XREFs of ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x180526794
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18052837C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x180527F08 (-_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z.c)
 */

int __fastcall CXPContext::InitForWriting(
        CXPContext *this,
        struct CXPContext *a2,
        const struct XMLPROP_ITEM *a3,
        unsigned int a4,
        struct CXmlElement *a5)
{
  int result; // eax

  *(_QWORD *)this = a2;
  if ( *((_DWORD *)a3 + 2) == 6 )
  {
    *((_QWORD *)this + 1) = a3;
    if ( *((_QWORD *)a3 + 3) )
    {
      while ( !*((_QWORD *)a2 + 7) )
        a2 = *(struct CXPContext **)a2;
      IUnknown_Set((IUnknown **)this + 7, *((IUnknown **)a2 + 7));
      result = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))a3 + 3))(
                 *((_QWORD *)this + 7),
                 0LL,
                 a4,
                 (char *)this + 32);
LABEL_13:
      if ( result < 0 )
        return result;
    }
    return CXPContext::_SetUnmappedElement(this, a5);
  }
  if ( *((_DWORD *)a3 + 2) != 7 )
    return CXPContext::_SetUnmappedElement(this, a5);
  *((_QWORD *)this + 1) = *((_QWORD *)a3 + 2);
  while ( !*((_QWORD *)a2 + 7) )
    a2 = *(struct CXPContext **)a2;
  result = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))a3 + 3))(
             *((_QWORD *)a2 + 7),
             0LL,
             a4,
             (char *)this + 56);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*((_QWORD *)a3 + 2) + 24LL))(
               *((_QWORD *)this + 7),
               0LL,
               0LL,
               (char *)this + 32);
    goto LABEL_13;
  }
  return result;
}
