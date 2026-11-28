/*
 * XREFs of ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x180493D08
 * Callers:
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180491BCC (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180493E48 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18048F624 (--1CXPContext@@QEAA@XZ.c)
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x18049159C (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x180493A60 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180493E48 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElement(XmlToPropsEngine *this, const struct XMLPROP_ITEM *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // r14d
  BOOL v10; // esi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int16 v13; // [rsp+38h] [rbp-80h]
  IUnknown *v14[7]; // [rsp+40h] [rbp-78h] BYREF
  IUnknown *ppunk; // [rsp+78h] [rbp-40h] BYREF

  memset_0(v14, 0, 0x48uLL);
  IUnknown_Set(&ppunk, 0LL);
  v6 = CXPContext::InitForReading(v14, *(IUnknown **)this, a2, *((struct IXmlReader **)this + 1), a3);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 1);
    *(_QWORD *)this = v14;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 160LL))(v7);
    pv = 0LL;
    v9 = v8;
    v13 = 31;
    v10 = a2 && *((_DWORD *)a2 + 2) == 5;
    if ( !v6 )
    {
      v6 = XmlToPropsEngine::_ProcessAttributes(
             this,
             (struct COpenMetadataProp *)((unsigned __int64)&pv & -(__int64)v10));
      if ( !v6 && !v9 )
        v6 = XmlToPropsEngine::_ProcessElementChildren(
               this,
               a2,
               (struct COpenMetadataProp *)((unsigned __int64)&pv & -(__int64)v10));
    }
    *(_QWORD *)this = **(_QWORD **)this;
    CoTaskMemFree(pv);
  }
  CXPContext::~CXPContext((CXPContext *)v14);
  return (unsigned int)v6;
}
