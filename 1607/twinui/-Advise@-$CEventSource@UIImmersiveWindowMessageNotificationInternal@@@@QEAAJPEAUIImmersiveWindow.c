/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x180108F04
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180565E10 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v8; // r8
  char v9; // al
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rsi
  _QWORD *v14; // rdx
  unsigned __int64 v16; // rsi
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 24);
  v8 = 5LL;
  if ( v4 < 5 )
  {
    v16 = 2 * v4;
    if ( !is_mul_ok(v4, 2uLL) )
      return (unsigned int)-2147024362;
    if ( v16 >= 0xFFFFFFFF )
    {
      v16 = 4294967294LL;
    }
    else if ( v16 < 5 )
    {
      v16 = 5LL;
    }
    v17 = 0LL;
    if ( is_mul_ok(v16, 8uLL) )
    {
      v3 = CTCoAllocPolicy::Realloc((IMalloc *)&v17, (v16 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v16, &v17);
      if ( v3 >= 0 )
      {
        *(_QWORD *)a1 = v17;
        *(_QWORD *)(a1 + 24) = v16;
      }
    }
    else
    {
      v3 = -2147024362;
    }
  }
  if ( v3 >= 0 )
  {
    v9 = 0;
    v10 = 0LL;
    do
    {
      if ( v10 >= *(_QWORD *)(a1 + 8) )
        break;
      v11 = (_QWORD *)(*(_QWORD *)a1 + 8 * v10);
      if ( *v11 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        if ( v11 )
          *v11 = a2;
        *a3 = v10;
      }
      ++v10;
    }
    while ( !v9 );
    if ( v9 )
      goto LABEL_15;
    v12 = *(_QWORD *)(a1 + 8);
    LODWORD(v13) = 0;
    v3 = 0;
    if ( v12 != *(_QWORD *)(a1 + 24)
      || (v3 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 a1,
                 v12 + 1,
                 (void *)v8),
          v3 >= 0) )
    {
      v14 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v14 )
        *v14 = a2;
      v13 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v3 >= 0 )
    {
      *a3 = v13;
LABEL_15:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v3;
}
