/*
 * XREFs of ?MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z @ 0x180158FB0
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x1801589A0 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     wcsspn_0 @ 0x1801CDEDC (wcsspn_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803EC730 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall OneCoreAppsFolder::MapVisualProperty(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        __int64 *a3,
        struct ITileInfo *a4)
{
  __int64 v4; // rbx
  OneCoreAppsFolder *v5; // r12
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(__int64 *, __int64, wchar_t **); // rax
  int v10; // edi
  wchar_t *v11; // rcx
  int v12; // edx
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  __int64 v15; // rax
  int v16; // eax
  int v18; // edx
  int v19; // edx
  __int64 v20; // rax
  wchar_t *v21; // rdi
  int v22; // r14d
  int v23; // eax
  const wchar_t *v24; // r15
  size_t v25; // rax
  unsigned __int64 v26; // rax
  int v27; // r8d
  int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rax
  unsigned int v35; // eax
  __int64 v36; // r9
  int v37; // r15d
  int v38; // r12d
  int v39; // r13d
  int v40; // r14d
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rax
  wchar_t *Str; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C8h]
  __int64 v47; // [rsp+48h] [rbp-C0h]
  wchar_t *EndPtr; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t *v50; // [rsp+60h] [rbp-A8h]
  wchar_t SubStr[8]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD SubStr_8[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v53[528]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v4 = -1LL;
  v5 = this;
  SubStr_8[0] = this;
  v6 = *a3;
  v7 = 24LL * (unsigned int)a2;
  v8 = *(unsigned int *)((char *)&unk_18077C220 + v7);
  Str = 0LL;
  v46 = -1LL;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64, wchar_t **))(v6 + 128);
  v47 = -1LL;
  v10 = v9(a3, v8, &Str);
  if ( v10 < 0 )
    goto LABEL_75;
  v11 = Str;
  if ( !Str || !*Str )
    goto LABEL_12;
  v12 = *(_DWORD *)((char *)&unk_18077C230 + v7);
  if ( v12 == 1 )
  {
    wcscpy((wchar_t *)SubStr_8, L"/Files/");
    v13 = wcsstr(Str, (const wchar_t *)SubStr_8);
    if ( v13 )
    {
      v14 = v13 + 7;
      do
        ++v4;
      while ( v14[v4] );
      if ( v4 && v14[v4 - 1] == 125 )
      {
        v14[v4 - 1] = 0;
        v50 = v14;
        v15 = *(_QWORD *)v5;
        LOWORD(v49) = 31;
        v16 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, __int64 *))(v15 + 48))(
                v5,
                *(PROPERTYKEY **)((char *)&off_18077C228 + v7),
                &v49);
        v10 = v16;
        if ( v16 >= 0 )
        {
LABEL_11:
          v11 = Str;
LABEL_12:
          v10 = 0;
          goto LABEL_13;
        }
        v42 = 195LL;
      }
      else
      {
        v50 = Str;
        v44 = *(_QWORD *)v5;
        LOWORD(v49) = 31;
        v16 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, __int64 *))(v44 + 48))(
                v5,
                *(PROPERTYKEY **)((char *)&off_18077C228 + v7),
                &v49);
        v10 = v16;
        if ( v16 >= 0 )
          goto LABEL_11;
        v42 = 200LL;
      }
    }
    else
    {
      v50 = Str;
      v34 = *(_QWORD *)v5;
      LOWORD(v49) = 31;
      v16 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, __int64 *))(v34 + 48))(
              v5,
              *(PROPERTYKEY **)((char *)&off_18077C228 + v7),
              &v49);
      v10 = v16;
      if ( v16 >= 0 )
        goto LABEL_11;
      v42 = 206LL;
    }
    goto LABEL_73;
  }
  if ( !v12 )
  {
    if ( (int)ResourceManagerQueueGetString(Str, 0LL, 0LL, v53, 260LL, SubStr) >= 0 )
    {
      SubStr_8[1] = v53;
      v31 = *(_QWORD *)v5;
      LOWORD(SubStr_8[0]) = 31;
      v16 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, _QWORD *))(v31 + 48))(
              v5,
              *(PROPERTYKEY **)((char *)&off_18077C228 + v7),
              SubStr_8);
      v10 = v16;
      if ( v16 >= 0 )
        goto LABEL_11;
      v42 = 171LL;
      goto LABEL_73;
    }
    v11 = Str;
    goto LABEL_68;
  }
  v18 = v12 - 2;
  if ( !v18 )
  {
LABEL_68:
    v43 = *(_QWORD *)v5;
    SubStr_8[1] = v11;
    LOWORD(SubStr_8[0]) = 31;
    v16 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, _QWORD *))(v43 + 48))(
            v5,
            *(PROPERTYKEY **)((char *)&off_18077C228 + v7),
            SubStr_8);
    v10 = v16;
    if ( v16 >= 0 )
      goto LABEL_11;
    v42 = 177LL;
    goto LABEL_73;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    if ( CompareStringOrdinal((LPCWCH)Str, -1, L"transparent", -1, 1) == 2 )
    {
      CImmersiveColor::GetColor(4LL);
      v29 = v35;
      goto LABEL_35;
    }
    LODWORD(v20) = v46;
    v21 = Str;
    if ( v46 == -1 )
    {
      if ( Str )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( Str[v20] );
      }
      else
      {
        v20 = 0LL;
      }
      v46 = v20;
    }
    v22 = v20 + 1;
    if ( (((_DWORD)v20 - 7) & 0xFFFFFFFC) != 0 || (_DWORD)v20 == 8 )
      goto LABEL_58;
    if ( *Str == 35 )
    {
      v23 = 1;
    }
    else
    {
      if ( *Str != 48 || Str[1] != 120 )
        goto LABEL_58;
      v23 = 2;
    }
    v24 = &Str[v23];
    v25 = wcsspn_0(v24, L"0123456789ABCDEFabcdef");
    if ( v25 == 6 )
    {
      if ( v22 != 8 )
        goto LABEL_58;
    }
    else if ( v25 != 8 || (unsigned int)(v22 - 10) > 1 )
    {
      goto LABEL_58;
    }
    EndPtr = 0LL;
    v26 = _wcstoui64(v24, &EndPtr, 16);
    v27 = v26;
    if ( &v21[v22 - 1] == EndPtr && v26 != -1LL )
    {
      v28 = BYTE1(v26) << 8;
      if ( v22 == 11 )
        v29 = (unsigned __int8)v27 | v28 | ((BYTE2(v27) | 0xFFFFFF00) << 16);
      else
        v29 = BYTE2(v27) | v28 | ((v27 | 0xFFFFFF00) << 16);
LABEL_35:
      v30 = *(__int64 *)((char *)&off_18077C228 + v7);
      LODWORD(SubStr_8[1]) = v29;
      LOWORD(SubStr_8[0]) = 19;
      v16 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, __int64, _QWORD *))(*(_QWORD *)v5 + 48LL))(
              v5,
              v30,
              SubStr_8);
      v10 = v16;
      if ( v16 >= 0 )
        goto LABEL_11;
      v42 = 222LL;
LABEL_73:
      v36 = (unsigned int)v16;
      goto LABEL_74;
    }
LABEL_58:
    v37 = 0;
    v38 = 142;
    v39 = v22 - 1;
    while ( 1 )
    {
      v40 = v37 + (v38 - v37) / 2;
      v41 = CompareStringOrdinal((LPCWCH)v21, v39, (LPCWCH)(&off_1805F6100)[2 * v40], -1, 1);
      if ( v41 == 1 )
      {
        v38 = v40 - 1;
      }
      else
      {
        if ( v41 != 3 )
        {
          v5 = (OneCoreAppsFolder *)SubStr_8[0];
          v29 = dword_1805F6108[4 * v40];
          goto LABEL_35;
        }
        v37 = v40 + 1;
      }
      if ( v37 > v38 )
      {
        v10 = -2147024809;
        v42 = 220LL;
        v36 = 2147942487LL;
        goto LABEL_74;
      }
    }
  }
  if ( v19 != 1 )
  {
    v10 = -2147418113;
    v42 = 246LL;
    v36 = 2147549183LL;
LABEL_74:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)v36);
    goto LABEL_75;
  }
  if ( CompareStringOrdinal(L"dark", -1, (LPCWCH)Str, -1, 1) == 2 )
  {
    v32 = -14013910;
    goto LABEL_44;
  }
  if ( CompareStringOrdinal(L"light", -1, (LPCWCH)Str, -1, 1) == 2 )
  {
    v32 = -1;
LABEL_44:
    v33 = *(__int64 *)((char *)&off_18077C228 + v7);
    LODWORD(SubStr_8[1]) = v32;
    LOWORD(SubStr_8[0]) = 19;
    v16 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, __int64, _QWORD *))(*(_QWORD *)v5 + 48LL))(v5, v33, SubStr_8);
    v10 = v16;
    if ( v16 >= 0 )
      goto LABEL_11;
    v42 = 241LL;
    goto LABEL_73;
  }
  v10 = -2147418113;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xEF,
    (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
    (const char *)0x8000FFFFLL,
    (int)"Foreground color %S",
    (const char *)Str);
LABEL_75:
  v11 = Str;
LABEL_13:
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v10;
}
