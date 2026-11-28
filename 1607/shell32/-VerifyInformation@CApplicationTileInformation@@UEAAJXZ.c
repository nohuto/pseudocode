/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18041E410
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180333718 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18041ECB8 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18041ED28 (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::VerifyInformation(CApplicationTileInformation *this)
{
  bool v2; // r14
  __int64 v3; // rcx
  int valid; // ebx
  wchar_t **v5; // rsi
  __int64 v6; // r12
  int v7; // eax
  __int128 **v8; // rsi
  __int64 v9; // r13
  int v10; // eax
  __int128 *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  unsigned __int64 v15; // r9
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  __int64 v19; // [rsp+28h] [rbp-89h]
  LONG v20; // [rsp+38h] [rbp-79h] BYREF
  LONG v21; // [rsp+40h] [rbp-71h] BYREF
  __int128 v22; // [rsp+48h] [rbp-69h] BYREF
  int v23; // [rsp+58h] [rbp-59h]
  __int128 v24; // [rsp+68h] [rbp-49h] BYREF
  int v25; // [rsp+78h] [rbp-39h]
  __int128 v26; // [rsp+88h] [rbp-29h] BYREF
  int v27; // [rsp+98h] [rbp-19h]
  __int128 v28; // [rsp+A8h] [rbp-9h] BYREF
  int v29; // [rsp+B8h] [rbp+7h]
  unsigned __int16 *v30; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v31; // [rsp+D0h] [rbp+1Fh]
  __int64 v32; // [rsp+D8h] [rbp+27h]

  v2 = 0;
  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid < 0 )
    goto LABEL_37;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v3, &TileManagement_AppTileInfo_VerifyInformation_Start, *((const wchar_t **)this + 7));
  if ( (unsigned int)(*((_DWORD *)this + 30) - 4) <= 1 )
  {
    valid = -2147024809;
    goto LABEL_35;
  }
  valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
            (CApplicationTileInformation *)v3,
            (CApplicationTileInformation *)((char *)this + 80));
  if ( valid >= 0 )
  {
    v3 = *((unsigned int *)this + 30);
    v5 = &off_1805D9710;
    v6 = 0LL;
    if ( (_DWORD)v3 )
      v5 = &off_1805D9950;
    v7 = 31;
    if ( !(_DWORD)v3 )
      v7 = 18;
    v8 = (__int128 **)(v5 + 2);
    v9 = v7;
    do
    {
      if ( v6 >= v9 )
        break;
      v10 = *((unsigned __int16 *)v8 - 2);
      switch ( v10 )
      {
        case 19:
          v14 = **v8;
          v29 = *((_DWORD *)*v8 + 4);
          v28 = v14;
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((_QWORD *)this + 10, &v28, &v21);
          if ( valid < 0 )
            goto LABEL_26;
          break;
        case 29:
          v13 = **v8;
          v25 = *((_DWORD *)*v8 + 4);
          v24 = v13;
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((_QWORD *)this + 10, &v24, &v20);
          if ( valid >= 0 )
          {
            if ( *((_DWORD *)v8 + 2) == 6 && (((unsigned __int8)v20 >> 2) & 1) != 0 )
            {
              v30 = 0LL;
              v26 = PKEY_Tile_Wide310x150LogoPath;
              v31 = 0LL;
              v32 = 0LL;
              v27 = 13;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
              v31 = -1LL;
              v32 = -1LL;
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (_QWORD *)this + 10,
                        &v26,
                        &v30);
              if ( valid < 0 )
              {
                valid = -2146958844;
                *((_DWORD *)this + 34) = 10;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            }
            goto LABEL_34;
          }
          goto LABEL_26;
        case 31:
          v11 = *v8;
          v30 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          v12 = *v11;
          v23 = *((_DWORD *)v11 + 4);
          v22 = v12;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
          v31 = -1LL;
          v32 = -1LL;
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((_QWORD *)this + 10, &v22, &v30);
          v2 = valid < 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
          break;
        default:
          goto LABEL_26;
      }
      if ( !v2 )
        goto LABEL_33;
      v2 = 0;
LABEL_26:
      if ( *((_BYTE *)v8 + 12) )
      {
        if ( *((_DWORD *)this + 34) )
          goto LABEL_34;
        *((_DWORD *)this + 34) = 5;
        valid = -2146958844;
        if ( !*(v8 - 2) )
          goto LABEL_34;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        v15 = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        v16 = *((unsigned int *)v8 - 2);
        v17 = (const WCHAR *)*(v8 - 2) + v16;
        do
          ++v15;
        while ( v17[v15] );
        _AllocStringWorker<CTCoAllocPolicy>(v16, -1LL, v17, v15, v19, (char **)this + 18);
LABEL_33:
        v2 = 0;
        goto LABEL_34;
      }
      valid = 0;
LABEL_34:
      ++v6;
      v8 += 4;
    }
    while ( valid >= 0 );
  }
LABEL_35:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v3, &TileManagement_AppTileInfo_VerifyInformation_Stop, valid);
LABEL_37:
  if ( valid < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)valid;
}
