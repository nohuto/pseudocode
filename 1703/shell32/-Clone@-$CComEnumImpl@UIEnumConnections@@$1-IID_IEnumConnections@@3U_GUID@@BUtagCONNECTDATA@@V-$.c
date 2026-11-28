/*
 * XREFs of ?Clone@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18043E17C
 * Callers:
 *     ?Clone@?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x180112040 (-Clone@-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_Cop.c)
 * Callees:
 *     ??0?$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z @ 0x180032E04 (--0-$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180032E30 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180032E7C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x1800C1F80 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x18043D8D4 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x18043E908 (-CreateInstance@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BU.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAUtagCONNECTDATA@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804408A4 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Clone(
        __int64 a1,
        void **a2)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  char v6; // bp
  _QWORD *v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  const GUID **v10; // rsi
  const GUID *v11; // rbp
  const GUID *v12; // rax
  GUID *v13; // r9
  int v14; // eax
  bool v15; // sf
  char *v16; // rbx
  void *lpMem; // [rsp+78h] [rbp+10h] BYREF
  CSparseCallback *v18; // [rsp+80h] [rbp+18h] BYREF
  CSparseCallback *v19; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(lpMem) = 0;
  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  result = ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::CreateInstance(&lpMem);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      v5 = ATL::CComPtr<IUnknown>::CComPtr<IUnknown>(&v19, a1);
      v6 = 1;
    }
    else
    {
      v5 = ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v18, (__int64 *)(a1 + 8));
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
    {
      v6 &= ~2u;
      ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v18);
    }
    if ( (v6 & 1) != 0 )
      ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v19);
    if ( v8 < 0 )
    {
LABEL_31:
      if ( v7 )
        ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v7);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 32);
      v10 = (const GUID **)&`ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries;
      v7[4] = v9;
      *a2 = 0LL;
      if ( !IID_IEnumConnections.Data1
        && !*(_DWORD *)&IID_IEnumConnections.Data2
        && *(_DWORD *)IID_IEnumConnections.Data4 == 192
        && *(_DWORD *)&IID_IEnumConnections.Data4[4] == 1174405120 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
        result = 0LL;
        *a2 = v7;
        return result;
      }
      do
      {
        v11 = *v10;
        if ( !*v10 || InlineIsEqualGUID(*v10, &IID_IEnumConnections) )
        {
          v12 = v10[2];
          if ( v12 == (const GUID *)1 )
          {
            v16 = (char *)v10[1] + (_QWORD)v7;
            (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 8LL))(v16);
            result = 0LL;
            *a2 = v16;
            return result;
          }
          v13 = (GUID *)v10[1];
          if ( v12 == (const GUID *)ATL::CComObjectRootBase::_Chain )
            v14 = ATL::CComObjectRootBase::_Chain((char *)v7, &IID_IEnumConnections, a2, v13);
          else
            v14 = ((__int64 (__fastcall *)(_QWORD *, GUID *, void **, GUID *))v12)(v7, &IID_IEnumConnections, a2, v13);
          v8 = v14;
          v15 = v14 < 0;
          if ( !v14 )
            goto LABEL_27;
          if ( v11 && v14 < 0 )
            goto LABEL_31;
        }
        v10 += 3;
      }
      while ( v10[2] );
      v8 = -2147467262;
      v15 = 1;
LABEL_27:
      if ( v15 )
        goto LABEL_31;
    }
    return (unsigned int)v8;
  }
  return result;
}
