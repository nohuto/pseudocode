/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x180250F70
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A240 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  size_t v4; // r12
  __int64 v6; // rdx
  unsigned __int16 *v7; // rsi
  __int64 v8; // rdx
  void *v9; // r14
  HRESULT ObjectProperties; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  char **v16; // rax
  __int64 v17; // rdx
  unsigned __int64 *v19; // [rsp+20h] [rbp-B9h]
  unsigned __int16 *v20; // [rsp+40h] [rbp-99h] BYREF
  void *v21; // [rsp+48h] [rbp-91h] BYREF
  __int64 v22; // [rsp+50h] [rbp-89h]
  unsigned int v23; // [rsp+58h] [rbp-81h]
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v25; // [rsp+68h] [rbp-71h]
  __int64 v26; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  DEVPROPKEY v28; // [rsp+88h] [rbp-51h]
  int v29; // [rsp+9Ch] [rbp-3Dh]
  __int64 v30; // [rsp+A0h] [rbp-39h]
  DEVPROPKEY v31; // [rsp+B0h] [rbp-29h] BYREF
  int v32; // [rsp+C4h] [rbp-15h]
  __int64 v33; // [rsp+C8h] [rbp-11h]
  DEVPROPKEY v34; // [rsp+D0h] [rbp-9h]
  int v35; // [rsp+E4h] [rbp+Bh]
  __int64 v36; // [rsp+E8h] [rbp+Fh]

  v3 = 0;
  v4 = a3;
  *a2 = 0;
  v6 = *((_QWORD *)this + 72);
  v28 = DEVPKEY_Device_ContainerId;
  rclsid = GUID_NULL;
  v29 = 0;
  v30 = 0LL;
  v7 = 0LL;
  v8 = *(_QWORD *)(v6 + 112);
  v20 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, v8, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v23 != 1 || *(_DWORD *)(v22 + 16) != 2 )
      goto LABEL_8;
    v11 = *(_QWORD *)v22 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
    if ( *(_QWORD *)v22 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
      v11 = *(_QWORD *)(v22 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
    if ( !v11 )
      rclsid = *(IID *)*(_QWORD *)(v22 + 40);
    else
LABEL_8:
      ObjectProperties = -2147418113;
  }
  if ( v22 )
  {
    DevFreeObjectProperties(v23);
    v22 = 0LL;
  }
  if ( ObjectProperties >= 0 )
  {
    v12 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v12 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v12 )
    {
      lpsz = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v25 = -1LL;
      v26 = -1LL;
      ObjectProperties = StringFromCLSID(&rclsid, &lpsz);
      if ( ObjectProperties >= 0 )
      {
        v31 = DEVPKEY_DeviceContainer_Icon;
        v34 = DEVPKEY_DeviceContainer_MetadataPath;
        v19 = (unsigned __int64 *)&v31;
        v32 = 0;
        v33 = 0LL;
        v35 = 0;
        v36 = 0LL;
        ObjectProperties = DevGetObjectProperties(2LL, lpsz, 0LL, 2LL);
        if ( ObjectProperties >= 0 )
        {
          if ( v23 != 2 )
          {
            ObjectProperties = -2147418113;
            goto LABEL_38;
          }
          while ( 1 )
          {
            if ( *(_DWORD *)(v22 + 48LL * (unsigned int)v7 + 16) != 57 )
              goto LABEL_49;
            v13 = *(_QWORD *)(v22 + 48LL * (unsigned int)v7) - *(_QWORD *)&DEVPKEY_DeviceContainer_Icon.fmtid.Data1;
            if ( !v13 )
              v13 = *(_QWORD *)(v22 + 48LL * (unsigned int)v7 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Icon.fmtid.Data4;
            if ( !v13 && (v14 = *(const WCHAR **)(v22 + 48LL * (unsigned int)v7 + 40)) != 0LL )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( v14[v15] );
              v16 = (char **)&v20;
            }
            else
            {
LABEL_49:
              if ( *(_DWORD *)(v22 + 48LL * (unsigned int)v7 + 16) != 71 )
                goto LABEL_35;
              v17 = *(_QWORD *)(v22 + 48LL * (unsigned int)v7)
                  - *(_QWORD *)&DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data1;
              if ( !v17 )
                v17 = *(_QWORD *)(v22 + 48LL * (unsigned int)v7 + 8)
                    - *(_QWORD *)DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data4;
              if ( v17 )
                goto LABEL_35;
              v14 = *(const WCHAR **)(v22 + 48LL * (unsigned int)v7 + 40);
              if ( !v14 )
                goto LABEL_35;
              v15 = -1LL;
              do
                ++v15;
              while ( v14[v15] );
              v16 = (char **)&v21;
            }
            _AllocStringWorker<CTCoAllocPolicy>(6LL * (unsigned int)v7, 0LL, v14, v15, (__int64)v19, v16);
LABEL_35:
            LODWORD(v7) = (_DWORD)v7 + 1;
            if ( (unsigned int)v7 >= v23 )
            {
              v7 = v20;
              v9 = v21;
              break;
            }
          }
        }
LABEL_38:
        if ( v22 )
        {
          DevFreeObjectProperties(v23);
          v22 = 0LL;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    }
    if ( ObjectProperties >= 0 && v7 && v9 && (int)StringCchCopyExW(a2, v4, v7, 0LL, 0LL, 0x900u) >= 0 )
      v3 = 1;
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v7);
  CoTaskMemFree(v9);
  return v3;
}
