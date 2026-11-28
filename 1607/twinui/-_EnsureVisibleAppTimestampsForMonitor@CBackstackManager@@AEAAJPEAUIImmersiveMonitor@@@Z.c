/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802ECC4C
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1802EC340 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015A83C (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015B80C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x1802ECA0C (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x1802ECB04 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18039B254 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(CBackstackManager *this, IUnknown *punk)
{
  void *v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  LANGID ThreadUILanguage_0; // ax
  int v9; // eax
  struct IAppLayout *v10; // rdi
  unsigned int v11; // esi
  _FILETIME v12; // rdi
  const struct _FILETIME *v13; // r8
  unsigned __int64 v14; // rdx
  const struct _FILETIME *v15; // r8
  bool v16; // al
  struct IImmersiveApplication *v17; // rdx
  __int64 v18; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-69h] BYREF
  struct IAppLayout *v21; // [rsp+38h] [rbp-61h] BYREF
  int v22; // [rsp+40h] [rbp-59h] BYREF
  __int64 v23; // [rsp+48h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-49h] BYREF
  __int64 v25; // [rsp+58h] [rbp-41h] BYREF
  __int64 v26; // [rsp+60h] [rbp-39h] BYREF
  IUnknown *v27; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME v28; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v29[8]; // [rsp+80h] [rbp-19h] BYREF
  BackstackHelpers *v30; // [rsp+88h] [rbp-11h]

  ppvOut = 0LL;
  v27 = punk;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_ImmersiveAppPositioner,
         &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3,
         &ppvOut) >= 0 )
  {
    v21 = 0LL;
    v4 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IAppLayout **))(*(_QWORD *)v4 + 32LL))(
           v4,
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           &v21) >= 0 )
    {
      v5 = 0LL;
      v6 = *((_QWORD *)this + 24);
      v26 = 0LL;
      if ( v6 )
      {
        v7 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v6,
               *((unsigned int *)this + 45),
               &v27);
        if ( *(_DWORD *)v7 == 1 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v26, (__int64 *)(v7 + 16));
          v5 = v26;
        }
      }
      v23 = 0LL;
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v9 = IsBiDiLocale(ThreadUILanguage_0);
      v10 = v21;
      v11 = v9 != 0 ? 0xFFFFFFFE : 0;
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v23);
      if ( (*(int (__fastcall **)(struct IAppLayout *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 120LL))(
             v10,
             0LL,
             v11 + 1,
             0LL,
             &v23) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v12 = SystemTimeAsFileTime;
        v28 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 24LL))(v23, 1LL, v29) < 0 )
            goto LABEL_21;
          if ( *((_DWORD *)this + 34) )
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v30,
              (struct IImmersiveApplication *)&SystemTimeAsFileTime,
              v13);
            v14 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v14);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v30,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              v13);
          }
          v22 = 0;
          (*(void (__fastcall **)(BackstackHelpers *, int *))(*(_QWORD *)v30 + 72LL))(v30, &v22);
          v16 = v5 && !(*(unsigned int (__fastcall **)(__int64, BackstackHelpers *))(*(_QWORD *)v5 + 160LL))(v5, v30);
          if ( v22 )
            break;
          if ( v16 )
          {
            v17 = (struct IImmersiveApplication *)&v28;
LABEL_20:
            BackstackHelpers::SetActivationTimestampForApp(v30, v17, v15);
          }
        }
        v25 = (HIDWORD(*(unsigned __int64 *)&v12) << 32) + v12.dwLowDateTime + 1LL;
        v17 = (struct IImmersiveApplication *)&v25;
        goto LABEL_20;
      }
LABEL_21:
      CBackstackManager::_CacheAppLayout(this, v21);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (_DWORD *)this + 44,
        v18,
        &v27,
        (__int64 *)&v21);
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
