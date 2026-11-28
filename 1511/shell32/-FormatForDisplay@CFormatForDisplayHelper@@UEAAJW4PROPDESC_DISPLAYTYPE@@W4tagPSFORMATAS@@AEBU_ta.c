/*
 * XREFs of ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x1800E1740
 * Callers:
 *     <none>
 * Callees:
 *     ?HideExtension@@YAJPEAG@Z @ 0x1800E1438 (-HideExtension@@YAJPEAG@Z.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1800E1D90 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetComputerDisplayName @ 0x1802833C0 (SHGetComputerDisplayName.c)
 */

__int64 __fastcall CFormatForDisplayHelper::FormatForDisplay(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        PROPVARIANT *propvar,
        _QWORD *a6,
        _DWORD *a7)
{
  const PROPVARIANT *v7; // r10
  void *v8; // r15
  HRESULT TypeName; // esi
  int v10; // ecx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdi
  _WORD *v16; // rax
  char *v17; // r8
  __int16 v18; // cx
  HRESULT v20; // eax
  __int64 v21; // rax
  unsigned __int16 *v22; // rax
  int v23; // eax
  HRESULT v24; // eax
  unsigned __int64 v25; // [rsp+28h] [rbp-E0h]
  int v26; // [rsp+38h] [rbp-D0h]
  BSTR pbstrOut; // [rsp+48h] [rbp-C0h] BYREF
  _WORD *v28; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v30; // [rsp+60h] [rbp-A8h]
  void **v31; // [rsp+68h] [rbp-A0h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h]
  __int16 v34; // [rsp+80h] [rbp-88h]
  __int64 v35; // [rsp+288h] [rbp+180h]
  int v36; // [rsp+290h] [rbp+188h]
  WCHAR psz[264]; // [rsp+298h] [rbp+190h] BYREF

  v7 = propvar;
  *a6 = 0LL;
  v8 = 0LL;
  *a7 = 1;
  TypeName = 0;
  v10 = *(_DWORD *)(a4 + 16);
  v26 = a3;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( v10 == 11 )
  {
    v12 = *(_QWORD *)a4 - *(_QWORD *)&PKEY_ItemType.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&PKEY_ItemType.fmtid.Data1 )
      v12 = *(_QWORD *)(a4 + 8) - *(_QWORD *)PKEY_ItemType.fmtid.Data4;
    if ( !v12 )
    {
      pbstrOut = 0LL;
      TypeName = PropVariantToBSTR(propvar, &pbstrOut);
      if ( TypeName < 0 )
      {
LABEL_22:
        SysFreeString(pbstrOut);
        goto LABEL_23;
      }
      v13 = -1LL;
      v31 = &CFileExtension::`vftable';
      v36 = -1;
      ppwsz = 0LL;
      pv = 0LL;
      v35 = 0LL;
      v34 = 0;
      TypeName = SHStrDupW(pbstrOut, &ppwsz);
      if ( TypeName < 0 || (TypeName = CFileExtension::GetTypeName((CFileExtension *)&v31, psz, v14), TypeName < 0) )
      {
LABEL_21:
        v31 = &CFileExtension::`vftable';
        CoTaskMemFree(ppwsz);
        CoTaskMemFree(pv);
        goto LABEL_22;
      }
      do
        ++v13;
      while ( psz[v13] );
      v15 = v13 + 1;
      if ( v13 + 1 < v13 || !is_mul_ok(v15, 2uLL) )
      {
        TypeName = -2147024362;
        goto LABEL_21;
      }
      TypeName = 0;
      v16 = CoTaskMemAlloc(2 * v15);
      if ( !v16 )
      {
        TypeName = -2147024882;
        goto LABEL_21;
      }
      v30 = v13 + 1;
      v28 = v16;
      *v16 = 0;
      v8 = v16;
      if ( v13 > 0x7FFFFFFE )
      {
        if ( v13 == -1LL )
          goto LABEL_20;
      }
      else
      {
        v17 = (char *)((char *)psz - (char *)v16);
        while ( v15 != 1 )
        {
          v18 = *(_WORD *)((char *)v16 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v16++ = v18;
          if ( !--v15 )
            goto LABEL_45;
        }
        if ( v15 )
          goto LABEL_19;
LABEL_45:
        --v16;
      }
LABEL_19:
      *v16 = 0;
LABEL_20:
      v29 = v13;
      goto LABEL_21;
    }
  }
  if ( v10 != 5 )
    goto LABEL_30;
  v21 = *(_QWORD *)a4 - *(_QWORD *)&PKEY_ComputerName.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&PKEY_ComputerName.fmtid.Data1 )
    v21 = *(_QWORD *)(a4 + 8) - *(_QWORD *)PKEY_ComputerName.fmtid.Data4;
  if ( v21 )
  {
LABEL_30:
    *a7 = 0;
    goto LABEL_24;
  }
  v22 = (unsigned __int16 *)PropVariantToStringWithDefault(propvar, &pvParam);
  LODWORD(v25) = 260;
  v23 = SHGetComputerDisplayName(v22, 0LL, v25);
  TypeName = v23;
  if ( v23 >= 0 )
  {
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v28, psz);
    v8 = v28;
    TypeName = v24;
  }
LABEL_23:
  a3 = v26;
  v7 = propvar;
LABEL_24:
  if ( !*a7 )
  {
    *a7 = 0;
    TypeName = 0;
    if ( !a2 && (unsigned int)(a3 - 1) <= 1 )
    {
      *a7 = 1;
      TypeName = PropVariantToString(v7, psz, 0x104u);
      if ( TypeName >= 0 )
      {
        TypeName = HideExtension(psz);
        if ( TypeName >= 0 )
        {
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v28, psz);
          v8 = v28;
          TypeName = v20;
        }
      }
    }
  }
  if ( TypeName >= 0 && *a7 )
  {
    *a6 = v8;
  }
  else if ( v8 )
  {
    CoTaskMemFree(v8);
  }
  return (unsigned int)TypeName;
}
