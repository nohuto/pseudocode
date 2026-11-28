/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180071938
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800686C0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(
        CGITCallbackArray *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *rgspCallbacks)
{
  unsigned __int64 celem; // r8
  unsigned __int64 v4; // rsi
  CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *p_rgspCallbacks; // rbx
  HRESULT v6; // edi
  unsigned __int64 celemCapacity; // r9
  int v8; // ecx
  __int64 v9; // r10
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v13; // rbp
  unsigned __int64 v14; // r15
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v16; // rbp
  unsigned __int64 v17; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v18; // rdx
  IGITCookieObject *ptr; // rcx
  HRESULT v21; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  celem = rgspCallbacks->_celem;
  if ( !celem )
    return 0LL;
  v4 = 4294967294LL;
  p_rgspCallbacks = &this->_rgspCallbacks;
  v6 = -2147024774;
  if ( celem <= 0xFFFFFFFE )
  {
    celemCapacity = this->_rgspCallbacks._celemCapacity;
    if ( celem <= celemCapacity )
      goto LABEL_21;
    v8 = -2147024362;
    v9 = 2 * celemCapacity;
    if ( is_mul_ok(celemCapacity, 2uLL) )
    {
      v6 = 0;
    }
    else
    {
      v9 = -1LL;
      v6 = -2147024362;
    }
    if ( v6 >= 0 )
    {
      v10 = celemCapacity + 4096;
      if ( v9 - celemCapacity <= 0x1000 )
        v10 = v9;
      v11 = v10;
      if ( celem > v10 )
        v11 = celem;
      if ( v11 <= 0xFFFFFFFE )
      {
        v4 = v10;
        if ( celem > v10 )
          v4 = celem;
      }
      v12 = 8 * v4;
      if ( is_mul_ok(v4, 8uLL) )
      {
        v13 = (Microsoft::WRL::ComPtr<IGITCookieObject> *)CoTaskMemRealloc(p_rgspCallbacks->_parray, 8 * v4);
        if ( !v13 )
        {
          v6 = -2147024882;
          goto LABEL_31;
        }
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v14 = ppMalloc->GetSize(ppMalloc, v13);
          ppMalloc->Release(ppMalloc);
          if ( v14 > v12 )
            memset_0(&v13[v12 / 8], 0, v14 - v12);
        }
        v8 = 0;
        p_rgspCallbacks->_celemCapacity = v4;
        p_rgspCallbacks->_parray = v13;
      }
      v6 = v8;
      if ( v8 >= 0 )
      {
LABEL_21:
        parray = rgspCallbacks->_parray;
        v16 = &rgspCallbacks->_parray[rgspCallbacks->_celem];
        while ( parray != v16 )
        {
          v17 = p_rgspCallbacks->_celem;
          if ( v17 == p_rgspCallbacks->_celemCapacity )
          {
            v21 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                    p_rgspCallbacks,
                    v17 + 1,
                    celem);
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v21);
              return (unsigned int)v21;
            }
          }
          v18 = &p_rgspCallbacks->_parray[p_rgspCallbacks->_celem++];
          if ( v18 )
          {
            ptr = parray->ptr_;
            v18->ptr_ = parray->ptr_;
            if ( ptr )
              ptr->AddRef(ptr);
          }
          ++parray;
        }
        return 0LL;
      }
    }
  }
LABEL_31:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v6);
  return (unsigned int)v6;
}
