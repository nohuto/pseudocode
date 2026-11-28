/*
 * XREFs of TabletModeDragPattern::GenerateStringWithMap @ 0x180537FC0
 * Callers:
 *     ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x180537CB0 (-GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@.c)
 *     ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ArrangementAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x1805382A4 (-GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLay.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180338990 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     TabletModeDragPattern::GetWindowTitleWithMap @ 0x180538558 (TabletModeDragPattern--GetWindowTitleWithMap.c)
 */

__int64 __fastcall TabletModeDragPattern::GenerateStringWithMap(
        int a1,
        ApplicationViewHelpers *a2,
        ApplicationViewHelpers *a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        _QWORD *a7)
{
  _QWORD *v7; // r13
  int v10; // ebx
  int v12; // edi
  __int64 v13; // r9
  __int64 v14; // r8
  int WindowTitleWithMap; // eax
  __int64 v16; // r8
  int v17; // edi
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rdx
  unsigned __int16 *v28; // [rsp+38h] [rbp-51h] BYREF
  __int64 v29; // [rsp+40h] [rbp-49h] BYREF
  __int64 v30; // [rsp+48h] [rbp-41h]
  __int64 v31; // [rsp+50h] [rbp-39h]
  unsigned __int16 *v32; // [rsp+58h] [rbp-31h] BYREF
  __int64 v33; // [rsp+60h] [rbp-29h]
  __int64 v34; // [rsp+68h] [rbp-21h]
  __int64 v35; // [rsp+70h] [rbp-19h] BYREF
  __int64 v36; // [rsp+78h] [rbp-11h]
  __int64 v37; // [rsp+80h] [rbp-9h]
  const unsigned __int16 *v38[4]; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+47h]

  v7 = a7;
  memset(v38, 0, 24);
  *a7 = 0LL;
  v10 = -2147467259;
  v12 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HINSTANCE)&_ImageBase,
          a5,
          (__int64)a3,
          (const unsigned __int16 **)&v28,
          (unsigned __int16 *)&a7)
    || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v38,
                (__int64)v28,
                (unsigned __int16)a7,
                v13),
        v12 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      (const char *)(unsigned int)v12);
    v10 = v12;
    goto LABEL_34;
  }
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    WindowTitleWithMap = TabletModeDragPattern::GetWindowTitleWithMap(a2);
    v17 = WindowTitleWithMap;
    if ( WindowTitleWithMap < 0 )
    {
      v18 = (unsigned int)WindowTitleWithMap;
      v19 = 65LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)v18);
      v10 = v17;
      goto LABEL_32;
    }
  }
  else
  {
    v17 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x280Au,
            v14,
            (const unsigned __int16 **)&v28,
            (unsigned __int16 *)&a7)
      || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v29,
                  (__int64)v28,
                  (unsigned __int16)a7,
                  v20),
          v17 < 0) )
    {
      v18 = (unsigned int)v17;
      v19 = 69LL;
      goto LABEL_31;
    }
  }
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    v21 = TabletModeDragPattern::GetWindowTitleWithMap(a3);
    v10 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 76LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)v22);
      goto LABEL_29;
    }
  }
  else if ( !Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x280Au,
               v16,
               (const unsigned __int16 **)&v28,
               (unsigned __int16 *)&a7)
         || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v35,
                     (__int64)v28,
                     (unsigned __int16)a7,
                     v24),
             v10 < 0) )
  {
    v22 = (unsigned int)v10;
    v23 = 80LL;
    goto LABEL_28;
  }
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( a1 != 2 )
  {
    if ( a6 )
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (WCHAR **)&v32,
              v38[0],
              v29);
      v10 = v25;
      if ( v25 < 0 )
      {
        v26 = 101LL;
        goto LABEL_24;
      }
    }
    else
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v32,
              v38[0],
              v29);
      v10 = v25;
      if ( v25 < 0 )
      {
        v26 = 106LL;
        goto LABEL_24;
      }
    }
    goto LABEL_25;
  }
  if ( !a6 )
  {
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v32,
            v38[0],
            v29,
            v35);
    v10 = v25;
    if ( v25 < 0 )
    {
      v26 = 94LL;
      goto LABEL_24;
    }
LABEL_25:
    v10 = 0;
    *v7 = v32;
    v32 = 0LL;
    v34 = 0LL;
    v33 = 0LL;
    goto LABEL_26;
  }
  v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          (WCHAR **)&v32,
          v38[0],
          v29,
          v35);
  v10 = v25;
  if ( v25 >= 0 )
    goto LABEL_25;
  v26 = 90LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
    (const char *)(unsigned int)v25);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
  return (unsigned int)v10;
}
