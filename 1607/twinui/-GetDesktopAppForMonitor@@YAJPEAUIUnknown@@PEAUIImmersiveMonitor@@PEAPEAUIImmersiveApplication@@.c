/*
 * XREFs of ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1805795F0
 * Callers:
 *     ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180579534 (-GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetDesktopAppForMonitor(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  HRESULT v6; // edi
  void *v7; // rbx
  unsigned int v8; // esi
  CEnumerableObjectCollection *v9; // rbx
  __int64 v10; // rbx
  struct IImmersiveApplication *v11; // rax
  struct IImmersiveApplication *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  CEnumerableObjectCollection *v15; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  int v18; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_ImmersiveApplicationArrayService,
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v7 = ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
    v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, CEnumerableObjectCollection **))(*(_QWORD *)v7 + 40LL))(
           v7,
           L"Microsoft.Windows.Desktop",
           &v15);
    if ( v6 >= 0 )
    {
      v6 = -2147023728;
      (*(void (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
      v8 = 0;
      if ( v17 )
      {
        while ( 1 )
        {
          v13 = 0LL;
          v14 = 0LL;
          v9 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 v8,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v13) >= 0 )
          {
            v10 = (__int64)v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 232LL))(v10, &v14) >= 0
              && (*(int (__fastcall **)(struct IImmersiveMonitor *, __int64, int *))(*(_QWORD *)a2 + 96LL))(
                   a2,
                   v14,
                   &v18) >= 0
              && v18 )
            {
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          if ( ++v8 >= v17 )
            goto LABEL_11;
        }
        v11 = v13;
        v13 = 0LL;
        v6 = 0;
        *a3 = v11;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
    }
LABEL_11:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
