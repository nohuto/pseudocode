/*
 * XREFs of ?GetAllSubKeys@@YAJPEAUHKEY__@@PEAKPEAPEAPEAG@Z @ 0x180215484
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetAllProviderIds@@YAJPEAKPEAPEAPEAGH@Z @ 0x1802143FC (-EnterprisePolicyManagerStore_GetAllProviderIds@@YAJPEAKPEAPEAPEAGH@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

__int64 __fastcall GetAllSubKeys(HKEY hKey, unsigned int *a2, unsigned __int16 ***a3)
{
  _QWORD *v6; // rdi
  WCHAR *v7; // r14
  LSTATUS v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rax
  size_t v11; // rbx
  _QWORD *v12; // rax
  unsigned __int64 v13; // rax
  DWORD v14; // eax
  DWORD v15; // esi
  DWORD v16; // eax
  LSTATUS v17; // eax
  BSTR v18; // rax
  DWORD i; // esi
  OLECHAR *v20; // rcx
  DWORD cchName[4]; // [rsp+60h] [rbp-10h] BYREF
  DWORD cSubKeys; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v24; // [rsp+C8h] [rbp+58h] BYREF

  cSubKeys = 0;
  v6 = 0LL;
  v24 = 0;
  v7 = 0LL;
  if ( !hKey || !a2 || !a3 )
  {
    v9 = -2147024809;
LABEL_26:
    if ( v6 )
    {
      for ( i = 0; i < cSubKeys; ++i )
      {
        v20 = (OLECHAR *)v6[i];
        if ( v20 )
        {
          SysFreeString(v20);
          v6[i] = 0LL;
        }
      }
      CoTaskMemFree(v6);
    }
    goto LABEL_32;
  }
  *a3 = 0LL;
  *a2 = 0;
  v8 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &v24, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    if ( v8 > 0 )
      return (unsigned __int16)v8 | 0x80070000;
    return v9;
  }
  v10 = 8LL * cSubKeys;
  if ( v10 > 0xFFFFFFFF )
    return (unsigned int)-2147024362;
  v11 = (unsigned int)v10;
  v12 = CoTaskMemAlloc((unsigned int)v10);
  v6 = v12;
  if ( !v12 )
    return (unsigned int)-2147024882;
  memset_0(v12, 0, v11);
  if ( v24 + 1 < v24 )
  {
    v24 = -1;
    goto LABEL_24;
  }
  v13 = 2LL * ++v24;
  if ( v13 > 0xFFFFFFFF )
  {
LABEL_24:
    v9 = -2147024362;
    goto LABEL_26;
  }
  v9 = 0;
  v7 = (WCHAR *)CoTaskMemAlloc((unsigned int)v13);
  if ( !v7 )
  {
LABEL_19:
    v9 = -2147024882;
    goto LABEL_26;
  }
  v14 = cSubKeys;
  v15 = 0;
  if ( cSubKeys )
  {
    while ( 1 )
    {
      v16 = v24;
      *v7 = 0;
      cchName[0] = v16;
      v17 = RegEnumKeyExW(hKey, v15, v7, cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v17 )
        break;
      v18 = SysAllocString(v7);
      v6[v15] = v18;
      if ( !v18 )
        goto LABEL_19;
      v14 = cSubKeys;
      if ( ++v15 >= cSubKeys )
        goto LABEL_18;
    }
    if ( v17 > 0 )
      v9 = (unsigned __int16)v17 | 0x80070000;
    else
      v9 = v17;
    goto LABEL_26;
  }
LABEL_18:
  *a2 = v14;
  *a3 = (unsigned __int16 **)v6;
LABEL_32:
  if ( v7 )
    CoTaskMemFree(v7);
  return v9;
}
