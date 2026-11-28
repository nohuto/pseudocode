/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_d190757c23000f52f2ae5d43357c90b2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180090400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z @ 0x18008F230 (-GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z.c)
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008F310 (-GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d190757c23000f52f2ae5d43357c90b2_>::Run(
        __int64 a1)
{
  AgileRegistrationList::AgileCallbackArray *v2; // rcx
  __int64 (__fastcall *v3)(AgileRegistrationList::AgileCallbackArray *, unsigned int *); // rax
  __int64 result; // rax
  unsigned int i; // ebx
  AgileRegistrationList::AgileCallbackArray *v6; // rsi
  __int64 (__fastcall *v7)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(AgileRegistrationList::AgileCallbackArray **)(*(_QWORD *)(a1 + 16) + 16LL);
  v3 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == AgileRegistrationList::AgileCallbackArray::GetCount )
    result = AgileRegistrationList::AgileCallbackArray::GetCount(v2, &v11);
  else
    result = v3(v2, &v11);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v11; ++i )
    {
      v12 = 0LL;
      v6 = *(AgileRegistrationList::AgileCallbackArray **)(*(_QWORD *)(a1 + 16) + 16LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v7 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v7 == AgileRegistrationList::AgileCallbackArray::GetAt )
        v8 = AgileRegistrationList::AgileCallbackArray::GetAt(v6, i, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v12);
      else
        v8 = v7(v6, i, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v12);
      if ( v8 >= 0 )
      {
        v9 = 0;
        v10 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v10 + 40) )
        {
          do
          {
            (*(void (__fastcall **)(void *, _QWORD, __int64, _QWORD))(*(_QWORD *)v12 + 32LL))(
              v12,
              *(_QWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 32) + 16LL * v9++,
              *(unsigned int *)(v10 + 24));
            v10 = *(_QWORD *)(a1 + 16);
          }
          while ( v9 < *(_DWORD *)(v10 + 40) );
        }
      }
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
  }
  return result;
}
