/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1801095B0
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801066B0 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180108350 (-SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K0@Z @ 0x18001B720 (-_EnsureCapacity@-$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisib.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestPowerSettingNotification(
        HANDLE *this,
        const struct _GUID *a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  char *v8; // rcx
  int (*v9)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v10; // eax
  unsigned int v11; // edi
  HPOWERNOTIFY v12; // rax
  void *v13; // r8
  GUID v14; // xmm0
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _OWORD *v17; // rdx
  __int128 v18; // xmm1
  char *v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h]
  __m256i v22; // [rsp+40h] [rbp-28h]

  if ( this == (HANDLE *)80 )
    v8 = 0LL;
  else
    v8 = (char *)(this + 6);
  v20 = v8;
  v21 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v8);
  v9 = (int (*)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))*((_QWORD *)*this + 3);
  if ( v9 == CImmersiveWindowMessageService::Register )
    v10 = CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)this, 0x218u, a3, a4);
  else
    v10 = ((__int64 (__fastcall *)(HANDLE *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v9)(
            this,
            536LL,
            a3,
            a4);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = RegisterPowerSettingNotification(this[17], a2, 0);
    if ( v12 )
    {
      v14 = *a2;
      v15 = this + 26;
      v22.m256i_i32[0] = *a4;
      *(GUID *)((char *)v22.m256i_i64 + 4) = v14;
      v22.m256i_i64[3] = (__int64)v12;
      v16 = v15[1];
      if ( v16 != v15[3]
        || (int)CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::_EnsureCapacity(
                  (__int64)v15,
                  v16 + 1,
                  v13) >= 0 )
      {
        ++v15[1];
        v17 = (_OWORD *)(32LL * v15[1] + *v15 - 32LL);
        if ( v17 )
        {
          v18 = *(_OWORD *)&v22.m256i_u64[2];
          *v17 = *(_OWORD *)v22.m256i_i8;
          v17[1] = v18;
        }
      }
    }
  }
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v20);
  return v11;
}
