/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x1804C0214
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18022170C (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall GetTelemetryIdFromLocalType(UI_LOCAL_RESULT_TYPE type, bool ppszTelemetryId, wchar_t **a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  int v10; // eax
  wchar_t *pszStringData; // rdx
  __int64 v12; // rcx
  wchar_t *v13; // r8
  __int64 v14; // r9
  wchar_t v15; // r10
  wchar_t *v16; // rax
  int v17; // eax
  __int64 v18; // r9
  wchar_t v19; // r10
  int v20; // eax
  __int64 v21; // r9
  wchar_t v22; // r10
  int v23; // eax
  __int64 v24; // r9
  wchar_t v25; // r10
  int v26; // eax
  __int64 v27; // r9
  wchar_t v28; // r10
  int v29; // eax
  __int64 v30; // r9
  wchar_t v31; // r10
  int v32; // eax
  __int64 v33; // rbx
  wchar_t *v34; // rcx
  __int64 v35; // r8
  wchar_t v36; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+20h] [rbp-20h] BYREF

  *a3 = 0LL;
  memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
  if ( type == UI_LOCAL_TYPE_APP )
  {
    v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0xFuLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v32;
    if ( v32 < 0 )
      goto LABEL_55;
    v33 = 16LL;
    v34 = spszTelemetryId._pszStringData;
    do
    {
      v35 = v33 - 1;
      if ( v33 == 1 )
        break;
      v36 = *(wchar_t *)((char *)v34 + (char *)L"Charm.Local,9.1" - (char *)pszStringData);
      if ( !v36 )
        break;
      *v34 = v36;
      --v33;
      ++v34;
    }
    while ( v35 );
    spszTelemetryId._cchStringData = 15LL;
    v16 = v34 - 1;
    if ( v33 )
      v16 = v34;
    goto LABEL_54;
  }
  v4 = type - 1;
  if ( !v4 )
  {
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v29;
    if ( v29 < 0 )
      goto LABEL_55;
    v12 = 17LL;
    v13 = spszTelemetryId._pszStringData;
    while ( 1 )
    {
      v30 = v12 - 1;
      if ( v12 == 1 )
        goto LABEL_14;
      v31 = *(wchar_t *)((char *)v13 + (char *)L"Charm.Local,11.1" - (char *)pszStringData);
      if ( !v31 )
        goto LABEL_14;
      *v13 = v31;
      --v12;
      ++v13;
      if ( !v30 )
      {
        spszTelemetryId._cchStringData = 16LL;
        v16 = v13 - 1;
        goto LABEL_54;
      }
    }
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v26;
    if ( v26 < 0 )
      goto LABEL_55;
    v12 = 17LL;
    v13 = spszTelemetryId._pszStringData;
    while ( 1 )
    {
      v27 = v12 - 1;
      if ( v12 == 1 )
        goto LABEL_14;
      v28 = *(wchar_t *)((char *)v13 + (char *)L"Charm.Local,10.1" - (char *)pszStringData);
      if ( !v28 )
        goto LABEL_14;
      *v13 = v28;
      --v12;
      ++v13;
      if ( !v27 )
      {
        spszTelemetryId._cchStringData = 16LL;
        v16 = v13 - 1;
        goto LABEL_54;
      }
    }
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v23;
    if ( v23 < 0 )
      goto LABEL_55;
    v12 = 17LL;
    v13 = spszTelemetryId._pszStringData;
    while ( 1 )
    {
      v24 = v12 - 1;
      if ( v12 == 1 )
        goto LABEL_14;
      v25 = *(wchar_t *)((char *)v13 + (char *)L"Charm.Local,12.1" - (char *)pszStringData);
      if ( !v25 )
        goto LABEL_14;
      *v13 = v25;
      --v12;
      ++v13;
      if ( !v24 )
      {
        spszTelemetryId._cchStringData = 16LL;
        v16 = v13 - 1;
        goto LABEL_54;
      }
    }
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v20;
    if ( v20 < 0 )
      goto LABEL_55;
    v12 = 17LL;
    v13 = spszTelemetryId._pszStringData;
    while ( 1 )
    {
      v21 = v12 - 1;
      if ( v12 == 1 )
        goto LABEL_14;
      v22 = *(wchar_t *)((char *)v13 + (char *)L"Charm.Local,13.1" - (char *)pszStringData);
      if ( !v22 )
        goto LABEL_14;
      *v13 = v22;
      --v12;
      ++v13;
      if ( !v21 )
      {
        spszTelemetryId._cchStringData = 16LL;
        v16 = v13 - 1;
        goto LABEL_54;
      }
    }
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v17;
    if ( v17 < 0 )
      goto LABEL_55;
    v12 = 17LL;
    v13 = spszTelemetryId._pszStringData;
    while ( 1 )
    {
      v18 = v12 - 1;
      if ( v12 == 1 )
        goto LABEL_14;
      v19 = *(wchar_t *)((char *)v13 + (char *)L"Charm.Local,14.1" - (char *)pszStringData);
      if ( !v19 )
        goto LABEL_14;
      *v13 = v19;
      --v12;
      ++v13;
      if ( !v18 )
      {
        spszTelemetryId._cchStringData = 16LL;
        v16 = v13 - 1;
        goto LABEL_54;
      }
    }
  }
  if ( v8 != 1 )
  {
    v9 = -2147024809;
    goto LABEL_57;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          &spszTelemetryId,
          0x10uLL);
  pszStringData = spszTelemetryId._pszStringData;
  v9 = v10;
  if ( v10 >= 0 )
  {
    v12 = 17LL;
    v13 = spszTelemetryId._pszStringData;
    do
    {
      v14 = v12 - 1;
      if ( v12 == 1 )
        break;
      v15 = *(wchar_t *)((char *)v13 + (char *)L"Charm.Local,15.1" - (char *)pszStringData);
      if ( !v15 )
        break;
      *v13 = v15;
      --v12;
      ++v13;
    }
    while ( v14 );
LABEL_14:
    spszTelemetryId._cchStringData = 16LL;
    v16 = v13 - 1;
    if ( v12 )
      v16 = v13;
LABEL_54:
    *v16 = 0;
  }
LABEL_55:
  if ( v9 >= 0 )
  {
    memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
    *a3 = pszStringData;
  }
LABEL_57:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
  return (unsigned int)v9;
}
