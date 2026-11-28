/*
 * XREFs of ?Clone@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18043AF08
 * Callers:
 *     ?Clone@?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x180112530 (-Clone@-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_Cop.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18007F750 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180094E48 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z @ 0x180094E94 (--0-$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x18043A6B4 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x18043B644 (-CreateInstance@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BU.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAUtagCONNECTDATA@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x18043D614 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Clone(
        __int64 a1,
        void **a2)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  char v6; // bp
  _QWORD *v7; // rsi
  int v8; // ebx
  const GUID **v9; // rdi
  const GUID *v10; // rbp
  const GUID *v11; // rax
  GUID *v12; // r9
  int v13; // eax
  bool v14; // sf
  char *v15; // rbx
  void *lpMem; // [rsp+78h] [rbp+10h] BYREF
  CSparseCallback *v17; // [rsp+80h] [rbp+18h] BYREF
  CSparseCallback *v18; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(lpMem) = 0;
  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  result = ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::CreateInstance(&lpMem);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      v5 = ATL::CComPtr<IUnknown>::CComPtr<IUnknown>(&v18, a1);
      v6 = 1;
    }
    else
    {
      v5 = ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v17, (__int64 *)(a1 + 8));
      v6 = 2;
    }
    v7 = lpMem;
    v8 = ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Init(
           lpMem,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 24),
           *v5,
           0);
    if ( (v6 & 2) != 0 )
      ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v17);
    if ( (v6 & 1) != 0 )
      ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v18);
    if ( v8 < 0 )
    {
LABEL_27:
      if ( v7 )
        ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v7);
    }
    else
    {
      v7[4] = *(_QWORD *)(a1 + 32);
      v9 = (const GUID **)&`ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries;
      *a2 = 0LL;
      do
      {
        v10 = *v9;
        if ( !*v9 || InlineIsEqualGUID(*v9, &IID_IEnumConnections) )
        {
          v11 = v9[2];
          if ( v11 == (const GUID *)1 )
          {
            v15 = (char *)v9[1] + (_QWORD)v7;
            (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 8LL))(v15);
            result = 0LL;
            *a2 = v15;
            return result;
          }
          v12 = (GUID *)v9[1];
          if ( v11 == (const GUID *)ATL::CComObjectRootBase::_Chain )
            v13 = ATL::CComObjectRootBase::_Chain((char *)v7, &IID_IEnumConnections, a2, v12);
          else
            v13 = ((__int64 (__fastcall *)(_QWORD *, GUID *, void **, GUID *))v11)(v7, &IID_IEnumConnections, a2, v12);
          v8 = v13;
          v14 = v13 < 0;
          if ( !v13 )
            goto LABEL_23;
          if ( v10 && v13 < 0 )
            goto LABEL_27;
        }
        v9 += 3;
      }
      while ( v9[2] );
      v8 = -2147467262;
      v14 = 1;
LABEL_23:
      if ( v14 )
        goto LABEL_27;
    }
    return (unsigned int)v8;
  }
  return result;
}
