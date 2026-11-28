/*
 * XREFs of ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x1801096C0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CD060 (-SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18017900C (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180565E10 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestPointerDeviceNotification(
        __int64 a1,
        struct IImmersiveWindowMessageNotification *a2,
        int a3,
        unsigned int *a4)
{
  __int64 v4; // r12
  __int64 v9; // rcx
  int (*v10)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v11; // eax
  int v12; // esi
  int v14; // eax
  __int64 v15; // rcx
  bool v16; // sf
  __int64 v17; // rax
  _DWORD *v18; // rdx
  _DWORD *v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+38h] [rbp-28h]
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  __int64 v25; // [rsp+58h] [rbp-8h]

  v4 = a1 - 80;
  if ( a1 == 80 )
    v9 = 0LL;
  else
    v9 = a1 + 48;
  v20 = v9;
  v21 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v9);
  if ( a3 == 1 )
  {
    v10 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)a1 + 24LL);
    if ( v10 == CImmersiveWindowMessageService::Register )
      v11 = CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)a1, 0x238u, a2, a4);
    else
      v11 = ((__int64 (__fastcall *)(__int64, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v10)(
              a1,
              568LL,
              a2,
              a4);
    v12 = v11;
    goto LABEL_7;
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v14 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
          &v22,
          1LL);
  v15 = v22;
  v16 = v14 < 0;
  v17 = v23;
  if ( !v16 )
  {
    v17 = v23 + 1;
    v23 = v17;
    v18 = (_DWORD *)(v22 - 4 + 4 * v17);
    if ( v18 )
      *v18 = 570;
  }
  if ( v17 != v25 )
    goto LABEL_19;
  if ( (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              &v22,
              v17 + 1) >= 0 )
  {
    v17 = v23;
    v15 = v22;
LABEL_19:
    v23 = v17 + 1;
    v19 = (_DWORD *)(v15 + 4 * v17);
    if ( v19 )
      *v19 = 569;
  }
  v12 = CImmersiveWindowMessageService::RegisterMsgArray(v4, &v22, a2, a4);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&v22);
LABEL_7:
  if ( v12 >= 0 && !*(_BYTE *)(a1 + 240) )
    *(_BYTE *)(a1 + 240) = RegisterPointerDeviceNotifications(*(HWND *)(a1 + 136), 1);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v20);
  return (unsigned int)v12;
}
