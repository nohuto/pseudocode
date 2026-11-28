/*
 * XREFs of ?_GetStereoModes@CDisplayData@@AEAAXPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUDXGI_MODE_DESC1@@PEAI@Z @ 0x1800D9560
 * Callers:
 *     ?_AddEnabledView@CDisplayData@@AEAAXHH_N@Z @ 0x1800D72DC (-_AddEnabledView@CDisplayData@@AEAAXHH_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_GetDXGIOutput@CDisplayData@@AEAAJPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUIDXGIOutput1@@@Z @ 0x1800D8F00 (-_GetDXGIOutput@CDisplayData@@AEAAJPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUIDXGIOutput1@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayData::_GetStereoModes(
        CDisplayData *this,
        const struct DISPLAYCONFIG_SOURCE_DEVICE_NAME *a2,
        struct DXGI_MODE_DESC1 **a3,
        unsigned int *a4)
{
  size_t v8; // rax
  _DWORD *v9; // rdi
  unsigned int v10; // ebx
  _DWORD *v11; // rcx
  __int64 v12; // r8
  size_t v13; // rax
  struct DXGI_MODE_DESC1 *v14; // rax
  unsigned int v15; // r9d
  unsigned int v16; // edx
  unsigned int i; // ecx
  __int64 v18; // r8
  __int64 v19; // rcx
  struct DXGI_MODE_DESC1 *v20; // rcx
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  struct IDXGIOutput1 *v22; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( (int)CDisplayData::_GetDXGIOutput(this, a2, &v22) >= 0 )
  {
    v21 = 0;
    if ( ((int (__fastcall *)(struct IDXGIOutput1 *, __int64, __int64, unsigned int *, _QWORD))v22->lpVtbl->GetDisplayModeList1)(
           v22,
           87LL,
           11LL,
           &v21,
           0LL) >= 0 )
    {
      v8 = 32LL * v21;
      if ( !is_mul_ok(v21, 0x20uLL) )
        v8 = -1LL;
      v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
      {
        if ( ((int (__fastcall *)(struct IDXGIOutput1 *, __int64, __int64, unsigned int *, _DWORD *))v22->lpVtbl->GetDisplayModeList1)(
               v22,
               87LL,
               11LL,
               &v21,
               v9) >= 0 )
        {
          v10 = 0;
          if ( v21 )
          {
            v11 = v9 + 7;
            v12 = v21;
            do
            {
              if ( *v11 )
                ++v10;
              v11 += 8;
              --v12;
            }
            while ( v12 );
            if ( v10 )
            {
              v13 = 32LL * v10;
              if ( !is_mul_ok(v10, 0x20uLL) )
                v13 = -1LL;
              v14 = (struct DXGI_MODE_DESC1 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
              if ( v14 )
              {
                v15 = 0;
                v16 = 0;
                for ( i = v21; v16 < i; ++v16 )
                {
                  v18 = 8LL * v16;
                  if ( v9[v18 + 7] )
                  {
                    v19 = v15;
                    *(_OWORD *)&v14[v19].Width = *(_OWORD *)&v9[v18];
                    *(_OWORD *)&v14[v19].Format = *(_OWORD *)&v9[v18 + 4];
                    ++v15;
                    i = v21;
                  }
                }
                *a4 = v10;
                v20 = v14;
                v14 = 0LL;
                *a3 = v20;
              }
              operator delete[](v14);
            }
          }
        }
      }
      operator delete[](v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
}
