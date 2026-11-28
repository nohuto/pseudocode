/*
 * XREFs of ?_FindAnotherGlom@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@W4FindGlomOption@1@PEAPEAU2@@Z @ 0x1802A121C
 * Callers:
 *     ?AcquireForegroundRightForApp@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18029B220 (-AcquireForegroundRightForApp@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StealForegroundActivateGlom@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18029E280 (-StealForegroundActivateGlom@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppViewManager::_FindAnotherGlom(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 *a4)
{
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned int v10; // esi
  CEnumerableObjectCollection *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  CEnumerableObjectCollection *v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  __int64 v20; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v21 = a3;
  v16[1] = -2LL;
  *a4 = 0LL;
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  v7 = (**a2)(a2, &GUID_8b14e88b_5663_4caf_b196_c31479262831, v16);
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v8 = v16[0];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v17);
    if ( v7 >= 0 )
    {
      v22 = 0LL;
      v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &GUID_237c07c9_313b_4b5a_b98d_4f613da23e8f,
             &v22);
      if ( v7 >= 0 )
      {
        v15 = 0LL;
        v9 = v22;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, CEnumerableObjectCollection **))(*(_QWORD *)v9 + 104LL))(
               v9,
               v17,
               &v15);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v15 + 24LL))(
                 v15,
                 &v21);
          if ( v7 >= 0 )
          {
            v7 = -2147023728;
            if ( v21 > 1 )
            {
              v10 = 0;
              if ( v21 )
              {
                while ( 1 )
                {
                  v20 = 0LL;
                  v11 = v15;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                  if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                         v11,
                         v10,
                         &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                         &v20) >= 0
                    && !(unsigned int)SHIsSameObject_14(a2, v20)
                    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v20 + 416LL))(v20) )
                  {
                    break;
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                  if ( ++v10 >= v21 )
                    goto LABEL_14;
                }
                v12 = v20;
                v20 = 0LL;
                *a4 = v12;
                v7 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              }
            }
          }
        }
LABEL_14:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
      }
      v13 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  return (unsigned int)v7;
}
