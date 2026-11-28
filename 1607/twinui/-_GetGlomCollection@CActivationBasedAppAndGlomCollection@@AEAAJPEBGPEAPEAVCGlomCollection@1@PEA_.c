/*
 * XREFs of ?_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEBGPEAPEAVCGlomCollection@1@PEA_K@Z @ 0x18016C378
 * Callers:
 *     ?GetAssociatedGlomCount@CApplicationManager@@UEAAJPEBGPEA_K@Z @ 0x18000DCC0 (-GetAssociatedGlomCount@CApplicationManager@@UEAAJPEBGPEA_K@Z.c)
 *     ?_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEAUIImmersiveApplicationInternal@@PEAPEAVCGlomCollection@1@PEA_K@Z @ 0x18016C4B0 (-_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEAUIImmersiveApplicationInternal.c)
 *     ?GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z @ 0x18016C5E8 (-GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z @ 0x180095C90 (-IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z.c)
 *     ??ACGlomCollection@CActivationBasedAppAndGlomCollection@@QEBA?BV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z @ 0x18016C8E4 (--ACGlomCollection@CActivationBasedAppAndGlomCollection@@QEBA-BV-$ComPtr@UIImmersiveApplicationI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationBasedAppAndGlomCollection::_GetGlomCollection(
        CActivationBasedAppAndGlomCollection *this,
        unsigned __int16 *a2,
        struct CActivationBasedAppAndGlomCollection::CGlomCollection **a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdi
  __int64 i; // r15
  _QWORD *v11; // rbx
  CImmersiveApp *v12; // rcx
  bool v13; // bl
  __int64 (__fastcall *v14)(LPCWCH *, const WCHAR *, int *); // rax
  int v15; // eax
  int v16; // [rsp+80h] [rbp+48h] BYREF
  unsigned __int16 *v17; // [rsp+88h] [rbp+50h]
  CImmersiveApp *v18; // [rsp+90h] [rbp+58h] BYREF
  __int64 v19; // [rsp+98h] [rbp+60h] BYREF

  v17 = a2;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v7 = *((_QWORD *)this + 6);
  v8 = 0LL;
  if ( v7 )
  {
    for ( i = 0LL; ; i += 40LL )
    {
      v18 = 0LL;
      v11 = (_QWORD *)CActivationBasedAppAndGlomCollection::CGlomCollection::operator[](
                        i + *((_QWORD *)this + 5),
                        &v19,
                        0LL);
      v12 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = (**(int (__fastcall ***)(_QWORD, GUID *, CImmersiveApp **))*v11)(
              *v11,
              &GUID_8b14e88b_5663_4caf_b196_c31479262831,
              &v18) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v13 )
      {
        v14 = *(__int64 (__fastcall **)(LPCWCH *, const WCHAR *, int *))(*(_QWORD *)v18 + 88LL);
        v15 = v14 == CImmersiveApp::IsEqualByAppId
            ? CImmersiveApp::IsEqualByAppId((LPCWCH *)v18, (const WCHAR *)v17, &v16)
            : v14((LPCWCH *)v18, (const WCHAR *)v17, &v16);
        if ( v15 >= 0 && v16 )
          break;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( ++v8 >= v7 )
        return *a3 == 0LL ? 0x80070490 : 0;
    }
    *a3 = (struct CActivationBasedAppAndGlomCollection::CGlomCollection *)(*((_QWORD *)this + 5) + 40 * v8);
    if ( a4 )
      *a4 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  return *a3 == 0LL ? 0x80070490 : 0;
}
