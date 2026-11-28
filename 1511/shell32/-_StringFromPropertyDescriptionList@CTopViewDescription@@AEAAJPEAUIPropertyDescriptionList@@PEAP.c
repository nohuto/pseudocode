/*
 * XREFs of ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x18023FFF0
 * Callers:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180116898 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x18023F350 (-SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x18023F680 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18002FC2C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTopViewDescription::_StringFromPropertyDescriptionList(
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  unsigned int v6; // r14d
  int v7; // esi
  char v8; // al
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rdx
  __int16 v11; // ax
  __int64 v13[3]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-34h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v19[12]; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18);
  if ( v5 >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v6 = 0;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                v13,
                (__int64)L"prop:") >= 0 )
    {
      while ( 1 )
      {
        if ( v6 >= v18 )
          goto LABEL_51;
        v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
               a2,
               v6,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v14);
        if ( v7 >= 0 )
          break;
LABEL_50:
        ++v6;
        if ( v7 < 0 )
          goto LABEL_51;
      }
      if ( v6 )
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               v13,
               (__int64)L";");
      if ( v7 < 0 || (v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 72LL))(v14, &v16), v7 < 0) )
      {
LABEL_49:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        goto LABEL_50;
      }
      v8 = v16;
      if ( (v16 & 0x40) != 0 )
      {
        v9 = L"0";
      }
      else if ( (v16 & 0x80u) == 0 )
      {
        if ( (v16 & 0x100) == 0 )
          goto LABEL_16;
        v9 = L"2";
      }
      else
      {
        v9 = L"1";
      }
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v13, (__int64)v9);
      v8 = v16;
LABEL_16:
      if ( v7 >= 0 )
      {
        if ( (v8 & 0x20) != 0 )
        {
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 v13,
                 (__int64)L"*");
          v8 = v16;
        }
        if ( v7 >= 0 )
        {
          v10 = L"-";
          if ( (v8 & 0x10) == 0 )
            v10 = L"+";
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 v13,
                 (__int64)v10);
          if ( v7 >= 0 )
          {
            v11 = v16;
            if ( (v16 & 4) != 0 )
            {
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     v13,
                     (__int64)L"^");
              v11 = v16;
            }
            if ( v7 >= 0 )
            {
              if ( (v11 & 2) != 0 )
              {
                v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       v13,
                       (__int64)L"/");
                v11 = v16;
              }
              if ( v7 >= 0 )
              {
                if ( (v11 & 1) != 0 )
                {
                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         v13,
                         (__int64)L"|");
                  v11 = v16;
                }
                if ( v7 >= 0 )
                {
                  if ( (v11 & 0x200) != 0 )
                  {
                    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           v13,
                           (__int64)L"~");
                    v11 = v16;
                  }
                  if ( v7 >= 0 )
                  {
                    if ( (v11 & 8) != 0 )
                    {
                      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                             v13,
                             (__int64)L"#");
                      v11 = v16;
                    }
                    if ( v7 >= 0 )
                    {
                      if ( (v11 & 0x800) != 0 )
                      {
                        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                               v13,
                               (__int64)L"3");
                        v11 = v16;
                      }
                      if ( v7 >= 0 )
                      {
                        if ( (v11 & 0x1000) != 0 )
                          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                 v13,
                                 (__int64)L"!");
                        if ( v7 >= 0 )
                        {
                          v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 80LL))(v14, &v17);
                          if ( v7 >= 0 )
                          {
                            v7 = StringCchPrintfW(v19, 10LL, L"(%d)", v17);
                            if ( v7 >= 0 )
                            {
                              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                     v13,
                                     (__int64)v19);
                              if ( v7 >= 0 )
                              {
                                v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 32LL))(v14, &pv);
                                if ( v7 >= 0 )
                                {
                                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                         v13,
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
      goto LABEL_49;
    }
LABEL_51:
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v13,
           a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  return (unsigned int)v5;
}
