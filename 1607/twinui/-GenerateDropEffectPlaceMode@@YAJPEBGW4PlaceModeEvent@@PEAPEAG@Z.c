/*
 * XREFs of ?GenerateDropEffectPlaceMode@@YAJPEBGW4PlaceModeEvent@@PEAPEAG@Z @ 0x1805640A0
 * Callers:
 *     ??0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z @ 0x180563734 (--0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z.c)
 *     ?PlaceModeMouseOver@CDragVisualAcc@@UEAAXUtagPOINT@@@Z @ 0x180565010 (-PlaceModeMouseOver@CDragVisualAcc@@UEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180338990 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 __fastcall GenerateDropEffectPlaceMode(__int64 a1, int a2, _QWORD *a3)
{
  char v5; // si
  char v6; // r15
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ebx
  unsigned int v11; // edx
  const void *v12; // rdi
  __int64 v13; // r9
  int v14; // eax
  int v15; // eax
  unsigned __int16 *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  const void *v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]
  unsigned __int16 v23; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v24; // [rsp+B0h] [rbp+50h] BYREF

  *a3 = 0LL;
  v5 = 1;
  v6 = 0;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
            return (unsigned int)-2147024809;
          v11 = 10281;
        }
        else
        {
          v11 = 10280;
        }
      }
      else
      {
        v11 = 10282;
      }
    }
    else
    {
      v11 = 10284;
      v5 = 0;
    }
  }
  else
  {
    v11 = 10283;
    v6 = 1;
  }
  v20 = 0LL;
  v21 = 0LL;
  v12 = 0LL;
  v22 = 0LL;
  v10 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v11,
         (__int64)a3,
         (const unsigned __int16 **)&v24,
         &v23) )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v20,
            (__int64)v24,
            v23,
            v13);
    v12 = v20;
    v10 = v14;
  }
  if ( v10 >= 0 )
  {
    if ( v5 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      if ( v6 )
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                (WCHAR **)&v17,
                v12,
                a1);
      else
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v17,
                (const unsigned __int16 *)v12,
                a1);
      v10 = v15;
      if ( v15 >= 0 )
      {
        *a3 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    else
    {
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      *a3 = v12;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v10;
}
