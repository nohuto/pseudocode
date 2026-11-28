/*
 * XREFs of ?_GetForegroundApplicationNoLock@CApplicationManager@@AEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18007E590
 * Callers:
 *     ?GetForegroundApplication@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18007E6A0 (-GetForegroundApplication@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     _lambda_8d0ab586cd065271f427bd7ab75519d7_::operator() @ 0x18028D5D0 (_lambda_8d0ab586cd065271f427bd7ab75519d7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLastActiveApplication@CImmersiveWindowManager@@UEBAJPEAPEAUIImmersiveApplicationInternal@@@Z @ 0x18016BE90 (-GetLastActiveApplication@CImmersiveWindowManager@@UEBAJPEAPEAUIImmersiveApplicationInternal@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::_GetForegroundApplicationNoLock(
        CApplicationManager *this,
        struct IImmersiveApplication **a2)
{
  unsigned int i; // ebx
  CEnumerableObjectCollection *v5; // rdi
  __int64 (__fastcall *v6)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v7; // eax
  CImmersiveWindowManager *v8; // rdi
  __int64 (__fastcall *v9)(CImmersiveWindowManager *__hidden, struct IImmersiveApplicationInternal **); // rax
  int LastActiveApplication; // eax
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  struct IImmersiveApplicationInternal *v13; // [rsp+78h] [rbp+38h] BYREF
  CImmersiveWindowManager *v14; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0LL;
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 64) + 24LL))(*((_QWORD *)this + 64), &v12);
  for ( i = 0; i < v12; ++i )
  {
    v14 = 0LL;
    v5 = (CEnumerableObjectCollection *)*((_QWORD *)this + 64);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    v6 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
    if ( v6 == CEnumerableObjectCollection::GetAt )
      v7 = CEnumerableObjectCollection::GetAt(v5, i, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, (void **)&v14);
    else
      v7 = v6(v5, i, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, (void **)&v14);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      v8 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v9 = *(__int64 (__fastcall **)(CImmersiveWindowManager *__hidden, struct IImmersiveApplicationInternal **))(*(_QWORD *)v8 + 32LL);
      if ( v9 == CImmersiveWindowManager::GetLastActiveApplication )
        LastActiveApplication = CImmersiveWindowManager::GetLastActiveApplication(v8, &v13);
      else
        LastActiveApplication = v9(v8, &v13);
      if ( LastActiveApplication >= 0
        && ((*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v13 + 280LL))(v13) & 2) != 0 )
      {
        (**(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, struct IImmersiveApplication **))v13)(
          v13,
          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
          a2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
        return *a2 == 0LL ? 0x8002802B : 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  }
  return *a2 == 0LL ? 0x8002802B : 0;
}
