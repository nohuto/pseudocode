/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x180106928
 * Callers:
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x18018ECA8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveSessionIdleNotification>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v6; // rdx
  int v7; // esi
  __int64 v8; // r8
  char v9; // al
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdi

  *a3 = 0;
  v7 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         a1,
         5LL);
  if ( v7 >= 0 )
  {
    v9 = 0;
    v10 = 0LL;
    do
    {
      if ( v10 >= *(_QWORD *)(a1 + 8) )
        break;
      v6 = (_QWORD *)(*(_QWORD *)a1 + 8 * v10);
      if ( *v6 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        if ( v6 )
          *v6 = a2;
        *a3 = v10;
      }
      ++v10;
    }
    while ( !v9 );
    if ( v9 )
      goto LABEL_14;
    v11 = *(_QWORD *)(a1 + 8);
    LODWORD(v12) = 0;
    v7 = 0;
    if ( v11 != *(_QWORD *)(a1 + 24)
      || (v7 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 a1,
                 v11 + 1),
          v7 >= 0) )
    {
      v6 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v6 )
        *v6 = a2;
      v12 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v7 >= 0 )
    {
      *a3 = v12;
LABEL_14:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64, _QWORD *, __int64, unsigned __int64))(*(_QWORD *)a2 + 8LL))(a2, v6, v8, v10);
    }
  }
  return (unsigned int)v7;
}
