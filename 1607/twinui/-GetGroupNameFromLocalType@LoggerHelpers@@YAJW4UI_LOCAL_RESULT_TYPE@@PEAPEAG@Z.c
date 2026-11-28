/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x180325B50
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x180322468 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall LoggerHelpers::GetGroupNameFromLocalType(int a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  const wchar_t *v9; // rdx
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v12 = 0LL;
  v5 = -2147024809;
  v13 = 0LL;
  v14 = 0LL;
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 4;
        if ( v8 )
        {
          if ( v8 != 1 )
            goto LABEL_13;
          v9 = L"MusicAgg";
        }
        else
        {
          v9 = L"PhotoAndVideoAgg";
        }
      }
      else
      {
        v9 = L"SettingAgg";
      }
    }
    else
    {
      v9 = L"FileAgg";
    }
  }
  else
  {
    v9 = L"AppAgg";
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v12,
         (__int64)v9,
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  if ( v5 >= 0 )
  {
    v10 = v12;
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    *a2 = v10;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v5;
}
