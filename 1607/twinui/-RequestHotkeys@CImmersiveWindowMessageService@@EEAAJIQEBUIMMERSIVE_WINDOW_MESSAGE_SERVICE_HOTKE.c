/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109220
 * Callers:
 *     ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ @ 0x180069AC8 (-_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ.c)
 *     ?RequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800CA6B0 (-RequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE.c)
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x18016E1B0 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        HWND *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  __int64 v5; // rdi
  char *v9; // rcx
  int (*v11)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v12; // eax
  unsigned int v13; // ebp
  UINT *v14; // rbx
  __int64 v15; // r14
  int v16; // eax
  void *v17; // r8
  HWND v18; // rdx
  unsigned int **v19; // rdx
  char *v21; // [rsp+30h] [rbp-28h] BYREF
  int v22; // [rsp+38h] [rbp-20h]
  unsigned int *v23; // [rsp+80h] [rbp+28h]

  v5 = a2;
  if ( this == (HWND *)80 )
    v9 = 0LL;
  else
    v9 = (char *)(this + 6);
  v21 = v9;
  v22 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v9);
  v11 = (int (*)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))*((_QWORD *)*this + 3);
  if ( v11 == CImmersiveWindowMessageService::Register )
    v12 = CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)this, 0x312u, a4, a5);
  else
    v12 = ((__int64 (__fastcall *)(HWND *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v11)(
            this,
            786LL,
            a4,
            a5);
  v13 = v12;
  if ( v12 >= 0 && (_DWORD)v5 )
  {
    v14 = (UINT *)((char *)a3 + 16);
    v15 = v5;
    do
    {
      if ( !`IsPPIEdition'::`2'::s_dwProductType )
      {
        GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
        `IsPPIEdition'::`2'::s_dwProductType = 0;
      }
      if ( `IsPPIEdition'::`2'::s_dwProductType == 119 )
        v16 = *(v14 - 3);
      else
        v16 = *(v14 - 4);
      if ( v16 )
      {
        RegisterHotKey(this[17], *(v14 - 2), *(v14 - 1), *v14);
        v18 = this[19];
        LODWORD(v23) = *a5;
        HIDWORD(v23) = *(v14 - 2);
        if ( v18 != this[21]
          || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                    (__int64)(this + 18),
                    (unsigned __int64)v18 + 1,
                    v17) >= 0 )
        {
          this[19] = (HWND)((char *)this[19] + 1);
          v19 = (unsigned int **)(this[18] + 2 * ((_QWORD)this[19] - 1));
          if ( v19 )
            *v19 = v23;
        }
      }
      v14 += 5;
      --v15;
    }
    while ( v15 );
  }
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v21);
  return v13;
}
