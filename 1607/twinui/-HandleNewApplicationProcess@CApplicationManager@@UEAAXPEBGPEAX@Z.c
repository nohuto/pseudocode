/*
 * XREFs of ?HandleNewApplicationProcess@CApplicationManager@@UEAAXPEBGPEAX@Z @ 0x18028F5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationManager::HandleNewApplicationProcess(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        void *a3)
{
  CEnumerableObjectCollection *v6; // rbx
  __int64 v7[2]; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+20h] BYREF
  CEnumerableObjectCollection *v9; // [rsp+78h] [rbp+38h] BYREF

  v7[1] = -2LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
  if ( (*(int (__fastcall **)(char *, const unsigned __int16 *, CEnumerableObjectCollection **))(*((_QWORD *)this + 11)
                                                                                               + 104LL))(
         (char *)this + 88,
         a2,
         &v9) >= 0
    && (*(int (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v9 + 24LL))(v9, &v8) >= 0
    && v8 == 1 )
  {
    v7[0] = 0LL;
    v6 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           0LL,
           &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
           v7) >= 0 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v7[0] + 128LL))(v7[0], a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
