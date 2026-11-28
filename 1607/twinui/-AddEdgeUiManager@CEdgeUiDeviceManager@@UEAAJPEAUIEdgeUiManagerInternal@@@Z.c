/*
 * XREFs of ?AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1800CCED0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180070160 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::AddEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2,
        void *a3)
{
  struct IEdgeUiManagerInternal *v3; // rbx
  __int64 v5; // rdx
  int v6; // esi
  char *v7; // r8
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = *((_QWORD *)this + 3);
  v6 = 0;
  if ( v5 != *((_QWORD *)this + 5)
    || (v6 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)this + 16,
               v5 + 1,
               a3),
        v6 >= 0) )
  {
    v7 = (char *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      if ( v7 != &v9 )
      {
        *(_QWORD *)v7 = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v6;
}
