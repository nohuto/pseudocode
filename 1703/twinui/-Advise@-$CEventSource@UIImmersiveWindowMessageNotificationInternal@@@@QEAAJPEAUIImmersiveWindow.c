/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x180040058
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18049A250 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180089B04 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
        CEventSource<IImmersiveWindowMessageNotificationInternal> *this,
        IImmersiveWindowMessageNotificationInternal *punk,
        __int64 pdwCookie)
{
  HRESULT v3; // edi
  _DWORD *v5; // r14
  unsigned __int64 celemCapacity; // rcx
  unsigned __int64 v8; // rcx
  IImmersiveWindowMessageNotificationInternal **v9; // rdx
  IImmersiveWindowMessageNotificationInternal *v10; // rax
  unsigned __int64 celem; // rdx
  unsigned __int64 v12; // rsi
  IImmersiveWindowMessageNotificationInternal **v13; // rdx
  char *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  void *pv; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)pdwCookie = 0;
  v3 = 0;
  v5 = (_DWORD *)pdwCookie;
  celemCapacity = this->_spaSinks._celemCapacity;
  if ( celemCapacity < 5 )
  {
    pdwCookie = 2 * celemCapacity;
    if ( !is_mul_ok(celemCapacity, 2uLL) )
    {
      pdwCookie = -1LL;
      v3 = -2147024362;
    }
    if ( v3 < 0 )
      return (unsigned int)v3;
    v15 = (char *)(pdwCookie - celemCapacity);
    v16 = celemCapacity + 4096;
    if ( (unsigned __int64)v15 <= 0x1000 )
      v16 = pdwCookie;
    if ( v16 < 5 || (v17 = 4294967294LL, v16 <= 0xFFFFFFFE) )
    {
      v17 = v16;
      if ( v16 < 5 )
        v17 = 5LL;
    }
    pv = 0LL;
    if ( is_mul_ok(v17, 8uLL) )
    {
      v3 = CTCoAllocPolicy::Realloc(&pv, (v17 * (unsigned __int128)8uLL) >> 64, this->_spaSinks._parray, 8 * v17, &pv);
      if ( v3 >= 0 )
      {
        this->_spaSinks._parray = (IImmersiveWindowMessageNotificationInternal **)pv;
        this->_spaSinks._celemCapacity = v17;
      }
    }
    else
    {
      v3 = -2147024362;
    }
  }
  if ( v3 >= 0 )
  {
    LOBYTE(pdwCookie) = 0;
    v8 = 0LL;
    do
    {
      if ( v8 >= this->_spaSinks._celem )
        break;
      v9 = &this->_spaSinks._parray[v8];
      v10 = *v9;
      LOBYTE(pdwCookie) = *v9 == 0LL;
      if ( !*v9 )
      {
        if ( v9 )
          *v9 = punk;
        *v5 = v8;
      }
      ++v8;
    }
    while ( v10 );
    if ( (_BYTE)pdwCookie )
      goto LABEL_14;
    celem = this->_spaSinks._celem;
    LODWORD(v12) = 0;
    v3 = 0;
    if ( celem != this->_spaSinks._celemCapacity
      || (v3 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)this,
                 celem + 1,
                 (Microsoft::WRL::ComPtr<IAppLayoutItem> *)pdwCookie),
          v3 >= 0) )
    {
      v13 = &this->_spaSinks._parray[this->_spaSinks._celem++];
      if ( v13 )
        *v13 = punk;
      v12 = this->_spaSinks._celem - 1;
    }
    if ( v3 >= 0 )
    {
      *v5 = v12;
LABEL_14:
      ++this->_cNonNullSinks;
      ++*v5;
      punk->AddRef(punk);
    }
  }
  return (unsigned int)v3;
}
