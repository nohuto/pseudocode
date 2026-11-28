/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x180208ABC
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x180205344 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall LoggerHelpers::GetGroupNameFromLocalType(UI_LOCAL_RESULT_TYPE type, wchar_t **ppszGroupName)
{
  wchar_t *v3; // rsi
  int v4; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rdi
  wchar_t *v9; // rax
  wchar_t *v10; // rcx
  char *v11; // r8
  __int64 v12; // rax
  wchar_t v13; // dx
  bool v14; // zf
  __int64 v15; // rdi
  wchar_t *v16; // rax
  char *v17; // r8
  __int64 v18; // rax
  wchar_t v19; // dx
  wchar_t *v20; // rax
  char *v21; // r8
  __int64 v22; // rax
  wchar_t v23; // dx
  __int64 v24; // rdi
  wchar_t *v25; // rax
  char *v26; // r8
  __int64 v27; // rax
  wchar_t v28; // dx
  wchar_t *v29; // rax
  char *v30; // r8
  __int64 v31; // rax
  wchar_t v32; // dx
  wchar_t *v33; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszGroupName; // [rsp+20h] [rbp-28h] BYREF

  *ppszGroupName = 0LL;
  v3 = 0LL;
  memset(&spszGroupName, 0, sizeof(spszGroupName));
  v4 = -2147024809;
  if ( type == UI_LOCAL_TYPE_APP )
  {
    v15 = 7LL;
    if ( !is_mul_ok(7uLL, 2uLL) )
      goto LABEL_46;
    v4 = 0;
    v29 = (wchar_t *)CoTaskMemAlloc(0xEuLL);
    v10 = v29;
    if ( v29 )
    {
      spszGroupName._cchStringDataCapacity = 7LL;
      v30 = (char *)((char *)L"AppAgg" - (char *)v29);
      spszGroupName._pszStringData = v29;
      v3 = v29;
      *v29 = 0;
      do
      {
        v31 = v15 - 1;
        if ( v15 == 1 )
          break;
        v32 = *(_WORD *)&v30[(_QWORD)v10];
        if ( !v32 )
          break;
        *v10 = v32;
        --v15;
        ++v10;
      }
      while ( v31 );
      spszGroupName._cchStringData = 6LL;
      goto LABEL_41;
    }
    goto LABEL_45;
  }
  v5 = type - 1;
  if ( !v5 )
  {
    v24 = 8LL;
    if ( !is_mul_ok(8uLL, 2uLL) )
      goto LABEL_46;
    v4 = 0;
    v25 = (wchar_t *)CoTaskMemAlloc(0x10uLL);
    v10 = v25;
    if ( v25 )
    {
      spszGroupName._cchStringDataCapacity = 8LL;
      v26 = (char *)((char *)L"FileAgg" - (char *)v25);
      spszGroupName._pszStringData = v25;
      v3 = v25;
      *v25 = 0;
      do
      {
        v27 = v24 - 1;
        if ( v24 == 1 )
          break;
        v28 = *(_WORD *)&v26[(_QWORD)v10];
        if ( !v28 )
          break;
        *v10 = v28;
        --v24;
        ++v10;
      }
      while ( v27 );
      v14 = v24 == 0;
      spszGroupName._cchStringData = 7LL;
      goto LABEL_42;
    }
    goto LABEL_45;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v15 = 11LL;
    if ( !is_mul_ok(0xBuLL, 2uLL) )
      goto LABEL_46;
    v4 = 0;
    v20 = (wchar_t *)CoTaskMemAlloc(0x16uLL);
    v10 = v20;
    if ( v20 )
    {
      spszGroupName._cchStringDataCapacity = 11LL;
      v21 = (char *)((char *)L"SettingAgg" - (char *)v20);
      spszGroupName._pszStringData = v20;
      v3 = v20;
      *v20 = 0;
      do
      {
        v22 = v15 - 1;
        if ( v15 == 1 )
          break;
        v23 = *(wchar_t *)((char *)v10 + (_QWORD)v21);
        if ( !v23 )
          break;
        *v10 = v23;
        --v15;
        ++v10;
      }
      while ( v22 );
      spszGroupName._cchStringData = 10LL;
      goto LABEL_41;
    }
LABEL_45:
    v4 = -2147024882;
    goto LABEL_47;
  }
  v7 = v6 - 4;
  if ( !v7 )
  {
    v15 = 17LL;
    if ( !is_mul_ok(0x11uLL, 2uLL) )
      goto LABEL_46;
    v4 = 0;
    v16 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
    v10 = v16;
    if ( v16 )
    {
      spszGroupName._cchStringDataCapacity = 17LL;
      v17 = (char *)((char *)L"PhotoAndVideoAgg" - (char *)v16);
      spszGroupName._pszStringData = v16;
      v3 = v16;
      *v16 = 0;
      do
      {
        v18 = v15 - 1;
        if ( v15 == 1 )
          break;
        v19 = *(wchar_t *)((char *)v10 + (_QWORD)v17);
        if ( !v19 )
          break;
        *v10 = v19;
        --v15;
        ++v10;
      }
      while ( v18 );
      spszGroupName._cchStringData = 16LL;
LABEL_41:
      v14 = v15 == 0;
LABEL_42:
      v33 = v10 - 1;
      if ( !v14 )
        v33 = v10;
      *v33 = 0;
      goto LABEL_47;
    }
    goto LABEL_45;
  }
  if ( v7 != 1 )
    goto LABEL_49;
  v8 = 9LL;
  if ( is_mul_ok(9uLL, 2uLL) )
  {
    v4 = 0;
    v9 = (wchar_t *)CoTaskMemAlloc(0x12uLL);
    v10 = v9;
    if ( v9 )
    {
      spszGroupName._cchStringDataCapacity = 9LL;
      v11 = (char *)((char *)L"MusicAgg" - (char *)v9);
      spszGroupName._pszStringData = v9;
      v3 = v9;
      *v9 = 0;
      do
      {
        v12 = v8 - 1;
        if ( v8 == 1 )
          break;
        v13 = *(wchar_t *)((char *)v10 + (_QWORD)v11);
        if ( !v13 )
          break;
        *v10 = v13;
        --v8;
        ++v10;
      }
      while ( v12 );
      v14 = v8 == 0;
      spszGroupName._cchStringData = 8LL;
      goto LABEL_42;
    }
    goto LABEL_45;
  }
LABEL_46:
  v4 = -2147024362;
LABEL_47:
  if ( v4 >= 0 )
  {
    memset(&spszGroupName, 0, sizeof(spszGroupName));
    *ppszGroupName = v3;
  }
LABEL_49:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGroupName);
  return (unsigned int)v4;
}
