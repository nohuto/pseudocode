/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x180161E8C
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1804609C8 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800227C0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
        CEventSource<IImmersiveWindowMessageNotificationInternal> *this,
        IImmersiveWindowMessageNotificationInternal *punk,
        IImmersiveSessionIdleNotification **pdwCookie)
{
  HRESULT v6; // esi
  IImmersiveSessionIdleNotification **v7; // r8
  unsigned __int64 v8; // rax
  IImmersiveWindowMessageNotificationInternal **v9; // rdx
  IImmersiveWindowMessageNotificationInternal *v10; // rcx
  unsigned __int64 celem; // rdx
  unsigned __int64 v12; // rdi
  IImmersiveWindowMessageNotificationInternal **v13; // rdx

  *(_DWORD *)pdwCookie = 0;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         (CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *> > *)this,
         5uLL,
         pdwCookie);
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = 0;
    v8 = 0LL;
    do
    {
      if ( v8 >= this->_spaSinks._celem )
        break;
      v9 = &this->_spaSinks._parray[v8];
      v10 = *v9;
      LOBYTE(v7) = *v9 == 0LL;
      if ( !*v9 )
      {
        if ( v9 )
          *v9 = punk;
        *(_DWORD *)pdwCookie = v8;
      }
      ++v8;
    }
    while ( v10 );
    if ( (_BYTE)v7 )
      goto LABEL_17;
    celem = this->_spaSinks._celem;
    LODWORD(v12) = 0;
    v6 = 0;
    if ( celem != this->_spaSinks._celemCapacity
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 (CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *> > *)this,
                 celem + 1,
                 v7),
          v6 >= 0) )
    {
      v13 = &this->_spaSinks._parray[this->_spaSinks._celem++];
      if ( v13 )
        *v13 = punk;
      v12 = this->_spaSinks._celem - 1;
    }
    if ( v6 >= 0 )
    {
      *(_DWORD *)pdwCookie = v12;
LABEL_17:
      ++this->_cNonNullSinks;
      ++*(_DWORD *)pdwCookie;
      punk->AddRef(punk);
    }
  }
  return (unsigned int)v6;
}
