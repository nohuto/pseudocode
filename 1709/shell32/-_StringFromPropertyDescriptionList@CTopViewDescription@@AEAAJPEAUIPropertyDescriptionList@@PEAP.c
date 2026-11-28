/*
 * XREFs of ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1801E0F2C
 * Callers:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180073D40 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x1801E0490 (-SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x1801E0790 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18000AA60 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D980 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180196144 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CTopViewDescription::_StringFromPropertyDescriptionList(
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  int v7; // ebx
  unsigned __int64 v8; // r8
  char v9; // al
  unsigned __int64 v10; // r8
  const wchar_t *v11; // rax
  unsigned __int64 v12; // r8
  const wchar_t *v13; // rdx
  __int16 v14; // ax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  _QWORD v24[3]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-19h] BYREF
  int v27; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v28; // [rsp+5Ch] [rbp-Dh] BYREF
  unsigned int v29; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int16 v30[12]; // [rsp+68h] [rbp-1h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v28);
  if ( v5 >= 0 )
  {
    memset(v24, 0, sizeof(v24));
    v6 = 0;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                v24,
                (__int64)L"prop:",
                5uLL) >= 0 )
    {
      while ( 1 )
      {
        if ( v6 >= v28 )
          goto LABEL_76;
        v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
               a2,
               v6,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v25);
        if ( v7 >= 0 )
          break;
LABEL_75:
        ++v6;
        if ( v7 < 0 )
          goto LABEL_76;
      }
      if ( v6 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( asc_1805472EC[v8] );
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
               v24,
               (__int64)L";",
               v8);
      }
      if ( v7 < 0 || (v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 72LL))(v25, &v27), v7 < 0) )
      {
LABEL_74:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        goto LABEL_75;
      }
      v9 = v27;
      if ( (v27 & 0x40) != 0 )
      {
        v10 = -1LL;
        v11 = L"0";
        do
          ++v10;
        while ( chText[v10] );
      }
      else if ( (v27 & 0x80u) == 0 )
      {
        if ( (v27 & 0x100) == 0 )
          goto LABEL_23;
        v10 = -1LL;
        v11 = L"2";
        do
          ++v10;
        while ( a2_0[v10] );
      }
      else
      {
        v10 = -1LL;
        v11 = L"1";
        do
          ++v10;
        while ( a1_0[v10] );
      }
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             v24,
             (__int64)v11,
             v10);
      v9 = v27;
LABEL_23:
      if ( v7 >= 0 )
      {
        if ( (v9 & 0x20) != 0 )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( asc_180552C10[v12] );
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                 v24,
                 (__int64)L"*",
                 v12);
          v9 = v27;
        }
        if ( v7 >= 0 )
        {
          v13 = L"-";
          if ( (v9 & 0x10) == 0 )
            v13 = L"+";
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 v24,
                 (__int64)v13);
          if ( v7 >= 0 )
          {
            v14 = v27;
            if ( (v27 & 4) != 0 )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( asc_1805732C4[v15] );
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                     v24,
                     (__int64)L"^",
                     v15);
              v14 = v27;
            }
            if ( v7 >= 0 )
            {
              if ( (v14 & 2) != 0 )
              {
                v16 = -1LL;
                do
                  ++v16;
                while ( asc_18056CA98[v16] );
                v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                       v24,
                       (__int64)L"/",
                       v16);
                v14 = v27;
              }
              if ( v7 >= 0 )
              {
                if ( (v14 & 1) != 0 )
                {
                  v17 = -1LL;
                  do
                    ++v17;
                  while ( asc_18056FC00[v17] );
                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         v24,
                         (__int64)L"|",
                         v17);
                  v14 = v27;
                }
                if ( v7 >= 0 )
                {
                  if ( (v14 & 0x200) != 0 )
                  {
                    v18 = -1LL;
                    do
                      ++v18;
                    while ( asc_1805732CC[v18] );
                    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           v24,
                           (__int64)L"~",
                           v18);
                    v14 = v27;
                  }
                  if ( v7 >= 0 )
                  {
                    if ( (v14 & 8) != 0 )
                    {
                      v19 = -1LL;
                      do
                        ++v19;
                      while ( Delimiter[v19] );
                      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             v24,
                             (__int64)L"#",
                             v19);
                      v14 = v27;
                    }
                    if ( v7 >= 0 )
                    {
                      if ( (v14 & 0x800) != 0 )
                      {
                        v20 = -1LL;
                        do
                          ++v20;
                        while ( ::a3[v20] );
                        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                               v24,
                               (__int64)L"3",
                               v20);
                        v14 = v27;
                      }
                      if ( v7 >= 0 )
                      {
                        if ( (v14 & 0x1000) != 0 )
                        {
                          v21 = -1LL;
                          do
                            ++v21;
                          while ( asc_1805732D0[v21] );
                          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                 v24,
                                 (__int64)L"!",
                                 v21);
                        }
                        if ( v7 >= 0 )
                        {
                          v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 80LL))(v25, &v29);
                          if ( v7 >= 0 )
                          {
                            v7 = StringCchPrintfW(v30, 10LL, L"(%d)", v29);
                            if ( v7 >= 0 )
                            {
                              v22 = -1LL;
                              do
                                ++v22;
                              while ( v30[v22] );
                              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                     v24,
                                     (__int64)v30,
                                     v22);
                              if ( v7 >= 0 )
                              {
                                v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v25 + 32LL))(v25, &pv);
                                if ( v7 >= 0 )
                                {
                                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                         v24,
                                         (__int64)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_74;
    }
LABEL_76:
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           (__int64)v24,
           a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  return (unsigned int)v5;
}
