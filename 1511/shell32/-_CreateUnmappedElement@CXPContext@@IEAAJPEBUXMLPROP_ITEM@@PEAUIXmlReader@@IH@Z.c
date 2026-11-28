/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180526EE0
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1805265C4 (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180529084 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18052913C (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180529650 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180529B90 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        int a4,
        int a5)
{
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v11; // rsi
  struct CUnmappedXmlStorage *v12; // rbx
  CXmlElement *v13; // rcx
  struct CXmlElement **v14; // r8
  int v15; // eax
  struct CXmlElement *v16; // rdx
  struct CUnmappedXmlStorage *v18; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  v7 = *(_QWORD **)this;
  if ( !*v7 )
  {
    if ( !a5 || !*((_QWORD *)this + 6) )
      return (unsigned int)v6;
    goto LABEL_7;
  }
  if ( !v7[2] )
    return (unsigned int)v6;
  if ( *((_QWORD *)this + 6) )
  {
LABEL_7:
    v18 = 0LL;
    v6 = CUnmappedXmlStorage::s_CreateInstance(a2, &v18);
    if ( v6 >= 0 )
    {
      v11 = *((_QWORD *)this + 6);
      v12 = v18;
      *((_QWORD *)this + 2) = *((_QWORD *)v18 + 2);
      v6 = (*(__int64 (__fastcall **)(__int64, struct CUnmappedXmlStorage *))(*(_QWORD *)v11 + 24LL))(v11, v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
    goto LABEL_14;
  }
  v13 = (CXmlElement *)v7[2];
  v14 = (struct CXmlElement **)((char *)this + 16);
  if ( a2 )
    v15 = CXmlElement::AddChildMappedElem(v13, a2, v14);
  else
    v15 = CXmlElement::AddChildUnmappedElem(v13, a3, v14);
  v6 = v15;
LABEL_14:
  if ( v6 >= 0 )
  {
    if ( a2 )
      *(_DWORD *)(*((_QWORD *)this + 2) + 48LL) = a4;
    v16 = *(struct CXmlElement **)(*(_QWORD *)this + 16LL);
    if ( v16 )
      return (unsigned int)CXmlElement::SetComments(*((CXmlElement **)this + 2), v16);
  }
  return (unsigned int)v6;
}
