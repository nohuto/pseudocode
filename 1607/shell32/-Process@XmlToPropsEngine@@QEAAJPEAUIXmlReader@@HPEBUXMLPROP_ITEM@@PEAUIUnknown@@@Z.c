/*
 * XREFs of ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180491BCC
 * Callers:
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x180491D34 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18048F624 (--1CXPContext@@QEAA@XZ.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x180493D08 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::Process(
        XmlToPropsEngine *this,
        struct IXmlReader *a2,
        __int64 a3,
        PCWSTR *a4,
        IUnknown *punk)
{
  __int64 v7; // rcx
  int v8; // ebx
  bool v9; // sf
  PCWSTR psz1; // [rsp+20h] [rbp-78h] BYREF
  int v12; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v13[56]; // [rsp+30h] [rbp-68h] BYREF
  IUnknown *ppunk; // [rsp+68h] [rbp-30h] BYREF

  *((_QWORD *)this + 1) = a2;
  memset_0(v13, 0, 0x48uLL);
  IUnknown_Set(&ppunk, punk);
  v7 = *((_QWORD *)this + 1);
  *(_QWORD *)this = v13;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v12);
  if ( v8 )
  {
LABEL_8:
    v9 = v8 < 0;
    goto LABEL_9;
  }
  do
  {
    if ( v12 == 1 )
      break;
    v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1), &v12);
  }
  while ( !v8 );
  v9 = v8 < 0;
  if ( !v8 )
  {
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz1,
           0LL) < 0
      || StrCmpIW(psz1, a4[2]) )
    {
      goto LABEL_10;
    }
    v8 = XmlToPropsEngine::_ProcessElement(this, (const struct XMLPROP_ITEM *)a4, 1);
    goto LABEL_8;
  }
LABEL_9:
  if ( v9 )
LABEL_10:
    v8 = -2147024885;
  CXPContext::~CXPContext((CXPContext *)v13);
  return (unsigned int)v8;
}
