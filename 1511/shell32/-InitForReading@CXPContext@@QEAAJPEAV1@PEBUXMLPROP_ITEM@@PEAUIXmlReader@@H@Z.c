/*
 * XREFs of ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1805265C4
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805277C4 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1805264D4 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180526EE0 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 */

int __fastcall CXPContext::InitForReading(
        IUnknown **this,
        IUnknown *a2,
        const struct XMLPROP_ITEM *a3,
        struct IXmlReader *a4,
        int a5)
{
  const struct XMLPROP_ITEM *v6; // rbp
  struct CXPContext *v7; // rax
  unsigned int v9; // r14d
  int result; // eax
  __int64 v11; // rdx
  bool v12; // zf
  __int64 v13; // rdx
  IUnknown *v14; // rdi
  __int64 v15; // rdx
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF

  *this = a2;
  v16 = 0;
  v6 = a3;
  v7 = (struct CXPContext *)a2;
  v9 = 0;
  if ( !a3 )
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
  if ( *((_DWORD *)a3 + 2) == 6 )
  {
    this[1] = (IUnknown *)a3;
    if ( *((_QWORD *)a3 + 3) )
    {
      if ( !a2[7].lpVtbl )
      {
        do
          v7 = *(struct CXPContext **)v7;
        while ( !*((_QWORD *)v7 + 7) );
      }
      IUnknown_Set(this + 7, *((IUnknown **)v7 + 7));
      result = CXPContext::GetNextIndex((CXmlIndexMap **)*this, v6, &v16);
      if ( result >= 0 )
      {
        v9 = v16;
        LOBYTE(v11) = 1;
        result = (*((__int64 (__fastcall **)(IUnknown *, __int64, _QWORD, char *))v6 + 3))(
                   this[7],
                   v11,
                   v16,
                   (char *)this + 32);
        if ( result < 0 || this[6] )
          goto LABEL_24;
        v12 = *((_DWORD *)v6 + 10) == 0;
        goto LABEL_10;
      }
LABEL_23:
      v9 = v16;
      goto LABEL_24;
    }
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
  }
  if ( *((_DWORD *)a3 + 2) != 7 )
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
  result = CXPContext::GetNextIndex((CXmlIndexMap **)a2, a3, &v16);
  if ( result < 0 )
    goto LABEL_23;
  v14 = *this;
  this[1] = (IUnknown *)*((_QWORD *)v6 + 2);
  while ( !v14[7].lpVtbl )
    v14 = (IUnknown *)v14->lpVtbl;
  v9 = v16;
  LOBYTE(v13) = 1;
  result = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD, char *))v6 + 3))(
             v14[7].lpVtbl,
             v13,
             v16,
             (char *)this + 56);
  if ( result < 0 )
    goto LABEL_24;
  LOBYTE(v15) = 1;
  result = (*(__int64 (__fastcall **)(IUnknown *, __int64, _QWORD, char *))(*((_QWORD *)v6 + 2) + 24LL))(
             this[7],
             v15,
             0LL,
             (char *)this + 32);
  if ( result < 0 || this[6] )
    goto LABEL_24;
  v12 = *((_DWORD *)v6 + 8) == 0;
LABEL_10:
  if ( v12 )
  {
    if ( (*this)[2].lpVtbl )
      return -2147312509;
    result = 0;
  }
LABEL_24:
  if ( result == -2147319765 )
  {
    this[1] = 0LL;
    v6 = 0LL;
    result = 0;
  }
  if ( result >= 0 )
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
  return result;
}
