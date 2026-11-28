/*
 * XREFs of ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x1800B452C
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5984 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?NewNode@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@PEAV312@1@Z @ 0x1800B2A10 (-NewNode@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct tagSAFEARRAY *a2)
{
  SAFEARRAY *v2; // r15
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // r13
  int LBound; // esi
  LONG v5; // eax
  LONG v6; // ecx
  _QWORD *v7; // rax
  _DWORD *v8; // rbx
  char **v9; // rax
  char **v10; // r14
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 **v15; // rcx
  LONG v17[2]; // [rsp+20h] [rbp-58h] BYREF
  LONG v18; // [rsp+28h] [rbp-50h] BYREF
  _DWORD *v19; // [rsp+30h] [rbp-48h] BYREF
  char **v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]
  LONG rgIndices; // [rsp+90h] [rbp+18h] BYREF
  LONG plUbound; // [rsp+98h] [rbp+20h] BYREF

  v21 = -2LL;
  v2 = a2;
  v3 = this;
  LBound = SafeArrayGetLBound(a2, 1u, v17);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(v2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v5 = v17[0];
      v6 = plUbound;
      if ( v17[0] <= plUbound )
      {
        while ( 1 )
        {
          rgIndices = v5;
          if ( v5 > v6 || LBound < 0 )
            break;
          v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v8 = v7;
          v20 = (char **)v7;
          if ( v7 )
          {
            *v7 = 0LL;
            v7[1] = 0LL;
            v7[2] = 0LL;
            v7[3] = 0LL;
            v7[4] = 0LL;
            v7[5] = 0LL;
          }
          else
          {
            v8 = 0LL;
          }
          v19 = v8;
          if ( !v8 )
            return (unsigned int)-2147024882;
          v9 = (char **)CoTaskMemAlloc(0x20uLL);
          v10 = v9;
          v20 = v9;
          if ( !v9 )
          {
            LBound = -2147024882;
            v20 = (char **)v8;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v8 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
            operator delete(v8);
            return (unsigned int)LBound;
          }
          memset_0(v9, 0, 0x20uLL);
          LBound = SafeArrayGetElement(v2, &rgIndices, v10);
          if ( LBound >= 0 )
          {
            if ( ((_BYTE)v10[1] & 2) == 0 || *((_BYTE *)v3 + 967) )
            {
              v8[13] = *((_DWORD *)v10 + 6);
              v8[12] = *((_DWORD *)v10 + 2);
              LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v8,
                         v10[2],
                         0xFFFFFFFFFFFFFFFFuLL);
              if ( LBound >= 0 )
              {
                LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)(v8 + 6),
                           *v10,
                           0xFFFFFFFFFFFFFFFFuLL);
                if ( LBound >= 0 )
                {
                  try
                  {
                    v11 = (__int64 *)((char *)v3 + 864);
                    v12 = (__int64)v3 + 864;
                    if ( ((_BYTE)v10[1] & 4) != 0 )
                    {
                      v13 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v12,
                              (__int64 *)&v19,
                              0LL,
                              *v11);
                      if ( *v11 )
                        *(_QWORD *)(*v11 + 8) = v13;
                      else
                        *((_QWORD *)v3 + 109) = v13;
                      *v11 = (__int64)v13;
                    }
                    else
                    {
                      v14 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v12,
                              (__int64 *)&v19,
                              *((_QWORD *)v3 + 109),
                              0LL);
                      v15 = (__int64 **)*((_QWORD *)v3 + 109);
                      if ( v15 )
                        *v15 = v14;
                      else
                        *v11 = (__int64)v14;
                      *((_QWORD *)v3 + 109) = v14;
                    }
                    v8 = 0LL;
                    v19 = 0LL;
                  }
                  catch ( ATL::CAtlException v18 )
                  {
                    v17[1] = v18;
                    v3 = this;
                    v2 = a2;
                    LBound = v18;
                    v8 = v19;
                    v10 = v20;
                  }
                }
              }
            }
            SysFreeString((BSTR)*v10);
            SysFreeString((BSTR)v10[2]);
          }
          CoTaskMemFree(v10);
          v20 = (char **)v8;
          if ( v8 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v8 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
            operator delete(v8);
          }
          v5 = rgIndices + 1;
          v6 = plUbound;
        }
      }
    }
  }
  return (unsigned int)LBound;
}
