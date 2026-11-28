/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x1804897A0
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020421C (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall GetTelemetryIdFromLocalType(UI_LOCAL_RESULT_TYPE type, bool ppszTelemetryId, wchar_t **a3)
{
  wchar_t *v4; // rsi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ebx
  __int64 v11; // rdi
  wchar_t *v12; // rax
  wchar_t *v13; // rcx
  char *v14; // r8
  __int64 v15; // rax
  wchar_t v16; // dx
  bool v17; // zf
  wchar_t *v18; // rax
  char *v19; // r8
  __int64 v20; // rax
  wchar_t v21; // dx
  wchar_t *v22; // rax
  char *v23; // r8
  __int64 v24; // rax
  wchar_t v25; // dx
  wchar_t *v26; // rax
  char *v27; // r8
  __int64 v28; // rax
  wchar_t v29; // dx
  wchar_t *v30; // rax
  char *v31; // r8
  __int64 v32; // rax
  wchar_t v33; // dx
  wchar_t *v34; // rax
  char *v35; // r8
  __int64 v36; // rax
  wchar_t v37; // dx
  __int64 v38; // rdi
  wchar_t *v39; // rax
  char *v40; // r8
  __int64 v41; // rax
  wchar_t v42; // dx
  wchar_t *v43; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+20h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = 0LL;
  memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
  if ( type == UI_LOCAL_TYPE_APP )
  {
    v38 = 16LL;
    if ( !is_mul_ok(0x10uLL, 2uLL) )
      goto LABEL_62;
    v10 = 0;
    v39 = (wchar_t *)CoTaskMemAlloc(0x20uLL);
    v13 = v39;
    if ( v39 )
    {
      spszTelemetryId._cchStringDataCapacity = 16LL;
      v40 = (char *)((char *)L"Charm.Local,9.1" - (char *)v39);
      spszTelemetryId._pszStringData = v39;
      v4 = v39;
      *v39 = 0;
      do
      {
        v41 = v38 - 1;
        if ( v38 == 1 )
          break;
        v42 = *(wchar_t *)((char *)v13 + (_QWORD)v40);
        if ( !v42 )
          break;
        *v13 = v42;
        --v38;
        ++v13;
      }
      while ( v41 );
      v17 = v38 == 0;
      spszTelemetryId._cchStringData = 15LL;
      goto LABEL_58;
    }
    goto LABEL_61;
  }
  v5 = type - 1;
  if ( !v5 )
  {
    v11 = 17LL;
    if ( !is_mul_ok(0x11uLL, 2uLL) )
      goto LABEL_62;
    v10 = 0;
    v34 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
    v13 = v34;
    if ( v34 )
    {
      spszTelemetryId._cchStringDataCapacity = 17LL;
      v35 = (char *)((char *)L"Charm.Local,11.1" - (char *)v34);
      spszTelemetryId._pszStringData = v34;
      v4 = v34;
      *v34 = 0;
      do
      {
        v36 = v11 - 1;
        if ( v11 == 1 )
          break;
        v37 = *(wchar_t *)((char *)v13 + (_QWORD)v35);
        if ( !v37 )
          break;
        *v13 = v37;
        --v11;
        ++v13;
      }
      while ( v36 );
      goto LABEL_15;
    }
    goto LABEL_61;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v11 = 17LL;
    if ( !is_mul_ok(0x11uLL, 2uLL) )
      goto LABEL_62;
    v10 = 0;
    v30 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
    v13 = v30;
    if ( v30 )
    {
      spszTelemetryId._cchStringDataCapacity = 17LL;
      v31 = (char *)((char *)L"Charm.Local,10.1" - (char *)v30);
      spszTelemetryId._pszStringData = v30;
      v4 = v30;
      *v30 = 0;
      do
      {
        v32 = v11 - 1;
        if ( v11 == 1 )
          break;
        v33 = *(wchar_t *)((char *)v13 + (_QWORD)v31);
        if ( !v33 )
          break;
        *v13 = v33;
        --v11;
        ++v13;
      }
      while ( v32 );
      goto LABEL_15;
    }
    goto LABEL_61;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v11 = 17LL;
    if ( !is_mul_ok(0x11uLL, 2uLL) )
      goto LABEL_62;
    v10 = 0;
    v26 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
    v13 = v26;
    if ( v26 )
    {
      spszTelemetryId._cchStringDataCapacity = 17LL;
      v27 = (char *)((char *)L"Charm.Local,12.1" - (char *)v26);
      spszTelemetryId._pszStringData = v26;
      v4 = v26;
      *v26 = 0;
      do
      {
        v28 = v11 - 1;
        if ( v11 == 1 )
          break;
        v29 = *(wchar_t *)((char *)v13 + (_QWORD)v27);
        if ( !v29 )
          break;
        *v13 = v29;
        --v11;
        ++v13;
      }
      while ( v28 );
      goto LABEL_15;
    }
    goto LABEL_61;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = 17LL;
    if ( !is_mul_ok(0x11uLL, 2uLL) )
      goto LABEL_62;
    v10 = 0;
    v22 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
    v13 = v22;
    if ( v22 )
    {
      spszTelemetryId._cchStringDataCapacity = 17LL;
      v23 = (char *)((char *)L"Charm.Local,13.1" - (char *)v22);
      spszTelemetryId._pszStringData = v22;
      v4 = v22;
      *v22 = 0;
      do
      {
        v24 = v11 - 1;
        if ( v11 == 1 )
          break;
        v25 = *(wchar_t *)((char *)v13 + (_QWORD)v23);
        if ( !v25 )
          break;
        *v13 = v25;
        --v11;
        ++v13;
      }
      while ( v24 );
      goto LABEL_15;
    }
LABEL_61:
    v10 = -2147024882;
    goto LABEL_63;
  }
  v9 = v8 - 2;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      v10 = -2147024809;
      goto LABEL_65;
    }
    v11 = 17LL;
    if ( is_mul_ok(0x11uLL, 2uLL) )
    {
      v10 = 0;
      v12 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
      v13 = v12;
      if ( v12 )
      {
        spszTelemetryId._cchStringDataCapacity = 17LL;
        v14 = (char *)((char *)L"Charm.Local,15.1" - (char *)v12);
        spszTelemetryId._pszStringData = v12;
        v4 = v12;
        *v12 = 0;
        do
        {
          v15 = v11 - 1;
          if ( v11 == 1 )
            break;
          v16 = *(wchar_t *)((char *)v13 + (_QWORD)v14);
          if ( !v16 )
            break;
          *v13 = v16;
          --v11;
          ++v13;
        }
        while ( v15 );
LABEL_15:
        v17 = v11 == 0;
        spszTelemetryId._cchStringData = 16LL;
LABEL_58:
        v43 = v13 - 1;
        if ( !v17 )
          v43 = v13;
        *v43 = 0;
        goto LABEL_63;
      }
      goto LABEL_61;
    }
  }
  else
  {
    v11 = 17LL;
    if ( is_mul_ok(0x11uLL, 2uLL) )
    {
      v10 = 0;
      v18 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
      v13 = v18;
      if ( v18 )
      {
        spszTelemetryId._cchStringDataCapacity = 17LL;
        v19 = (char *)((char *)L"Charm.Local,14.1" - (char *)v18);
        spszTelemetryId._pszStringData = v18;
        v4 = v18;
        *v18 = 0;
        do
        {
          v20 = v11 - 1;
          if ( v11 == 1 )
            break;
          v21 = *(wchar_t *)((char *)v13 + (_QWORD)v19);
          if ( !v21 )
            break;
          *v13 = v21;
          --v11;
          ++v13;
        }
        while ( v20 );
        goto LABEL_15;
      }
      goto LABEL_61;
    }
  }
LABEL_62:
  v10 = -2147024362;
LABEL_63:
  if ( v10 >= 0 )
  {
    memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
    *a3 = v4;
  }
LABEL_65:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
  return (unsigned int)v10;
}
