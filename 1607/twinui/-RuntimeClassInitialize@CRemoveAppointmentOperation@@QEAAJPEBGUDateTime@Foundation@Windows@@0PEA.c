/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802B5558
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802ADA0C (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180156CC8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PEAPEAX@Z @ 0x1802AC99C (--$CopyTo@U-$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectab.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ACC04 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802AFF98 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::RuntimeClassInitialize(
        __int64 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        CTaskWindow *a4,
        __int64 a5)
{
  int v7; // edi
  __int64 *v8; // rax
  const unsigned __int16 *v9; // rdi
  CTaskWindow *v11; // [rsp+20h] [rbp-48h] BYREF
  const unsigned __int16 *v12; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF

  v12 = a2;
  v11 = a4;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(a1 + 7, a5);
  v7 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(a1 + 8), &v12);
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::String::Initialize<unsigned short const *>(
           (Windows::Internal::String *)(a1 + 9),
           (const unsigned __int16 **)&v11);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v8 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
      v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             *v8,
             (__int64 *)&v12);
      if ( v7 >= 0 )
      {
        v11 = 0LL;
        v9 = v12;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11);
        v7 = (*(__int64 (__fastcall **)(const unsigned __int16 *, __int64, CTaskWindow **))(*(_QWORD *)v9 + 168LL))(
               v9,
               a3,
               &v11);
        if ( v7 >= 0 )
          v7 = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                 &v11,
                 a1 + 10);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    }
  }
  return (unsigned int)v7;
}
