/*
 * XREFs of ?RuntimeClassInitialize@CRemoteTask@ComTaskPool@Internal@Windows@@QEAAJPEAUIComPoolTask@34@@Z @ 0x1801D7B28
 * Callers:
 *     ??$MakeAndInitialize@VCRemoteTask@ComTaskPool@Internal@Windows@@V1234@AEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoteTask@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@56@@Z @ 0x1801D3A08 (--$MakeAndInitialize@VCRemoteTask@ComTaskPool@Internal@Windows@@V1234@AEAPEAUIComPoolTask@34@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@@12@AEAPEAUIComPoolTask@Internal@Windows@@@Z @ 0x1801D35D0 (--$Make@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@34@@Details@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D6F04 (-InternalRelease@-$ComPtr@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CRemoteTask::RuntimeClassInitialize(
        Windows::Internal::ComTaskPool::CRemoteTask *this,
        struct Windows::Internal::IComPoolTask *a2)
{
  IAgileReference **v3; // rax
  IAgileReference *v4; // rcx
  IAgileReference *v5; // rax
  __int64 v6; // rcx
  HRESULT AgileReference; // ebx
  IUnknown *v8; // rsi
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+20h] BYREF
  struct Windows::Internal::IComPoolTask *v12; // [rsp+48h] [rbp+28h] BYREF
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF

  v12 = a2;
  v3 = (IAgileReference **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CRemoteReleaseStub,Windows::Internal::IComPoolTask * &>(
                             (__int64)&v13,
                             &v12);
  v4 = 0LL;
  if ( &ppAgileReference != v3 )
  {
    v4 = *v3;
    *v3 = 0LL;
  }
  v5 = (IAgileReference *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v4;
  ppAgileReference = v5;
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CRemoteReleaseStub>::InternalRelease((__int64 *)&ppAgileReference);
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CRemoteReleaseStub>::InternalRelease(&v13);
  v6 = *((_QWORD *)this + 3);
  AgileReference = v6 == 0 ? 0x8007000E : 0;
  if ( v6 )
  {
    v8 = (IUnknown *)((v6 + 16) & -(__int64)(v6 != 0));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    AgileReference = 0;
    if ( v8 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         v8,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v9 = (IAgileReference *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 2) = ppAgileReference;
        ppAgileReference = v9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    }
  }
  return (unsigned int)AgileReference;
}
