/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A878
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800227C0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveSessionIdleNotification>::Advise(
        CEventSource<IImmersiveSessionIdleNotification> *this,
        IImmersiveSessionIdleNotification *punk,
        IImmersiveSessionIdleNotification **pdwCookie)
{
  HRESULT v6; // esi
  IImmersiveSessionIdleNotification **v7; // r8
  unsigned __int64 v8; // rax
  IImmersiveSessionIdleNotification **v9; // rdx
  IImmersiveSessionIdleNotification *v10; // rcx
  unsigned __int64 celem; // rdx
  unsigned __int64 v12; // rdi
  IImmersiveSessionIdleNotification **v13; // rdx

  *(_DWORD *)pdwCookie = 0;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         &this->_spaSinks,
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
      goto LABEL_13;
    celem = this->_spaSinks._celem;
    LODWORD(v12) = 0;
    v6 = 0;
    if ( celem != this->_spaSinks._celemCapacity
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 &this->_spaSinks,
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
LABEL_13:
      ++this->_cNonNullSinks;
      ++*(_DWORD *)pdwCookie;
      punk->AddRef(punk);
    }
  }
  return (unsigned int)v6;
}
