/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18027E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEBQEAVCHostedFlyoutHandler@@@Z @ 0x18027E0AC (--$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x18027EE58 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18027F1F0 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18048F364 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  int v9; // edi
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v10; // rbx
  CHostedFlow *v11; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  CHostedFlow *v13; // rbx
  void *v14; // r8
  __int64 v15; // rdx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo **v16; // rdx
  CHostedFlow *v18; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v19; // [rsp+38h] [rbp-18h] BYREF
  char *v20; // [rsp+40h] [rbp-10h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v9 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **))a5)(
         a5,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         &v19);
  if ( v9 >= 0 )
  {
    if ( *((_BYTE *)this + 40) )
    {
      v9 = -2147417846;
    }
    else
    {
      v18 = 0LL;
      v20 = (char *)this - 16;
      LODWORD(a5) = *((_DWORD *)this + 11);
      *((_DWORD *)this + 11) = (_DWORD)a5 + 1;
      *((_BYTE *)this + 40) = 1;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v18);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler * const>(
             &v18,
             &a5,
             &v20);
      if ( v9 >= 0 )
      {
        v10 = v19;
        v11 = v18;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
        v9 = CHostedFlow::Show(v11, StringRawBuffer, a2, a4, v10);
        if ( v9 >= 0 )
        {
          v13 = v18;
          a5 = v18;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&a5);
          v15 = *((_QWORD *)this + 7);
          v9 = 0;
          if ( v15 != *((_QWORD *)this + 9)
            || (v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                       (__int64)this + 48,
                       v15 + 1,
                       v14),
                v9 >= 0) )
          {
            v16 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(*((_QWORD *)this + 6)
                                                                                      + 8 * (*((_QWORD *)this + 7))++);
            if ( v16 )
            {
              *v16 = 0LL;
              if ( v16 != &a5 )
              {
                a5 = 0LL;
                *v16 = v13;
              }
            }
          }
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&a5);
        }
      }
      *((_BYTE *)this + 40) = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v18);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v9;
}
