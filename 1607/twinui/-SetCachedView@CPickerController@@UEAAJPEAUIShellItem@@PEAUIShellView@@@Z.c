/*
 * XREFs of ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x180487410
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1804831BC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x180483630 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ??1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ @ 0x1804842C4 (--1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18052AF94 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::SetCachedView(
        CPickerController *this,
        struct IShellItem *a2,
        struct IShellView *a3)
{
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  int v9; // esi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v10; // rdi
  __int64 v11; // rdx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v12; // rdx
  _QWORD *v13; // r8
  _BYTE v15[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v6 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15,
         a2,
         0LL);
  v7 = (_QWORD *)((char *)this + 936);
  v9 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         v7,
         v8,
         v6,
         &v16);
  CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY((CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15);
  if ( v9 < 0 )
  {
    v10 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
            (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15,
            a2,
            a3);
    v9 = 0;
    v11 = v7[1];
    if ( v11 != v7[3]
      || (v9 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 v7,
                 v11 + 1),
          v9 >= 0) )
    {
      v12 = (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(*v7 + 24 * v7[1]++);
      if ( v12 )
      {
        *(_QWORD *)v12 = 0LL;
        if ( v12 != v10 )
        {
          *(_QWORD *)v12 = *(_QWORD *)v10;
          *(_QWORD *)v10 = 0LL;
        }
        v13 = (_QWORD *)((char *)v10 + 8);
        *((_QWORD *)v12 + 1) = 0LL;
        if ( (char *)v12 + 8 != (char *)v10 + 8 )
        {
          *((_QWORD *)v12 + 1) = *v13;
          *v13 = 0LL;
        }
        *((_BYTE *)v12 + 16) = *((_BYTE *)v10 + 16);
      }
    }
    CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY((CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15);
  }
  else
  {
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)(*v7 + 24 * v16 + 8), (__int64)a3);
  }
  return (unsigned int)v9;
}
