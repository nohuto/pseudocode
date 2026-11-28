/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180404DD4
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1804031D4 (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804017F4 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804018B0 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x1804043EC (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180407358 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        int a4,
        int a5)
{
  int v6; // edi
  _QWORD *v7; // rcx
  __int64 v11; // rcx
  CXmlElement *v12; // rcx
  struct CXmlElement **v13; // r8
  int v14; // eax
  struct CXmlElement *v15; // rdx
  struct CUnmappedXmlStorage *v17; // [rsp+30h] [rbp+8h] BYREF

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
    v17 = 0LL;
    v6 = CUnmappedXmlStorage::s_CreateInstance(a2, &v17);
    if ( v6 >= 0 )
    {
      v11 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 2) = *((_QWORD *)v17 + 2);
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
    goto LABEL_14;
  }
  v12 = (CXmlElement *)v7[2];
  v13 = (struct CXmlElement **)((char *)this + 16);
  if ( a2 )
    v14 = CXmlElement::AddChildMappedElem(v12, a2, v13);
  else
    v14 = CXmlElement::AddChildUnmappedElem(v12, a3, v13);
  v6 = v14;
LABEL_14:
  if ( v6 >= 0 )
  {
    if ( a2 )
      *(_DWORD *)(*((_QWORD *)this + 2) + 48LL) = a4;
    v15 = *(struct CXmlElement **)(*(_QWORD *)this + 16LL);
    if ( v15 )
      return (unsigned int)CXmlElement::SetComments(*((HDPA **)this + 2), v15);
  }
  return (unsigned int)v6;
}
