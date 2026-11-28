/*
 * XREFs of ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001A3E0
 * Callers:
 *     PackageFamilyNameFromFullName @ 0x180019AC0 (PackageFamilyNameFromFullName.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C9574 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     PackageFamilyNameFromId @ 0x1800CBE90 (PackageFamilyNameFromId.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18001B090 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18001B7C0 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18006E200 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18006E4B0 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180089242 (memcmp_0.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::PackageFamilyNameFromId(
        ARI::Internal *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  char *v6; // r15
  __int64 v7; // r14
  char *v8; // rbx
  __int16 v9; // cx
  __int64 v10; // rbx
  unsigned __int64 i; // rdi
  int v12; // esi
  const WCHAR *v13; // rbp
  const WCHAR *v14; // rcx
  int v15; // eax
  unsigned int *v16; // r8
  unsigned __int64 v17; // rdi
  int v18; // edx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rcx
  int v21; // eax
  int v22; // edi
  unsigned int v23; // ebx
  char *v24; // r10
  unsigned __int64 v25; // rcx
  int v26; // eax
  wchar_t *v27; // rbx
  __int64 v28; // r14
  unsigned int v29; // edi
  const void *v30; // rdx
  unsigned int v31; // r14d
  _WORD *v32; // rdi
  int v34; // eax
  unsigned int v35; // ecx
  BOOL v36; // [rsp+20h] [rbp-E8h]
  unsigned __int16 *v37; // [rsp+28h] [rbp-E0h]
  unsigned int v38; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 v39[2]; // [rsp+34h] [rbp-D4h] BYREF
  void *v40; // [rsp+38h] [rbp-D0h]
  unsigned int Src[32]; // [rsp+40h] [rbp-C8h] BYREF

  v40 = a3;
  if ( !this || !a2 || a2->reserved && !a3 )
    return 87LL;
  v6 = (char *)*((_QWORD *)this + 2);
  if ( !v6 )
    return 87LL;
  LODWORD(v7) = 0;
  v8 = (char *)*((_QWORD *)this + 2);
  if ( !*(_WORD *)v6 )
    return 87LL;
  do
  {
    if ( (unsigned int)v7 >= 0x32 )
      return 87LL;
    v9 = *(_WORD *)v8;
    if ( (unsigned __int16)(*(_WORD *)v8 - 97) > 0x19u
      && (unsigned __int16)(v9 - 65) > 0x19u
      && (unsigned __int16)(v9 - 45) > 1u
      && (unsigned __int16)(v9 - 48) > 9u )
    {
      return 87LL;
    }
    *(_WORD *)&v8[(char *)Src - v6] = v9;
    v7 = (unsigned int)(v7 + 1);
    v8 += 2;
  }
  while ( *(_WORD *)v8 );
  if ( (unsigned int)v7 < 3 )
    return 87LL;
  v10 = (v8 - v6) >> 1;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v12 = *(_DWORD *)((char *)&unk_180122880 + i * 8);
    v13 = (&off_180122888)[i];
    if ( (_DWORD)v10 == v12 && !memcmp_0(v6, (&off_180122888)[i], 2LL * (unsigned int)v10) )
      return 87LL;
    v14 = (const WCHAR *)v6;
    if ( !(_DWORD)v10 )
      v14 = &pszBase;
    if ( !v12 )
      v13 = &pszBase;
    if ( !v14 || !v13 )
      goto LABEL_63;
    if ( (int)v10 >= 0 || v12 >= 0 )
    {
      v15 = CompareStringOrdinalCounted(v14, v10, v13, v12, 1);
      goto LABEL_21;
    }
    if ( (_DWORD)v10 == -1 && v12 == -1 )
    {
      v15 = CompareStringOrdinalNullTerminated(v14, (int)v13, (LPCWCH)1, (int)a4, v36);
    }
    else
    {
LABEL_63:
      SetLastError_0(0x57u);
      v15 = 0;
    }
LABEL_21:
    if ( v15 == 2 )
      return 87LL;
  }
  v17 = 0LL;
  while ( 2 )
  {
    v18 = *(_DWORD *)((char *)&unk_180122710 + v17 * 8);
    if ( (unsigned int)v10 < v18 )
      goto LABEL_30;
    v19 = (&off_180122718)[v17];
    v20 = (const WCHAR *)v6;
    if ( v18 )
    {
      if ( !v19 )
        goto LABEL_67;
      if ( v18 >= 0 )
        goto LABEL_28;
      if ( v18 == -1 )
      {
        v21 = CompareStringOrdinalNullTerminated((LPCWCH)v6, (int)(&off_180122718)[v17], (LPCWCH)1, (int)a4, v36);
      }
      else
      {
LABEL_67:
        SetLastError_0(0x57u);
        v21 = 0;
      }
    }
    else
    {
      v20 = &pszBase;
      v19 = &pszBase;
LABEL_28:
      v21 = CompareStringOrdinalCounted(v20, v18, v19, v18, 1);
    }
    if ( v21 == 2 )
      return 87LL;
LABEL_30:
    v17 += 2LL;
    if ( v17 < 46 )
      continue;
    break;
  }
  if ( (_DWORD)v10 && *(_WORD *)&v6[2 * (unsigned int)(v10 - 1)] == 46 )
    return 87LL;
  if ( (unsigned int)v10 < 5 )
  {
LABEL_42:
    v27 = (wchar_t *)*((_QWORD *)this + 5);
    *((_WORD *)Src + v7) = 95;
    v28 = (unsigned int)(v7 + 1);
    v38 = v28;
    if ( v27 )
    {
      v29 = 0;
      if ( *v27 )
      {
        while ( v29 < 0xD && wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", *v27) )
        {
          ++v27;
          ++v29;
          if ( !*v27 )
          {
            if ( v29 != 13 )
              return 87LL;
            goto LABEL_48;
          }
        }
      }
      return 87LL;
    }
    if ( !ReservedForLocalUse::IsPublisherValid(*((ReservedForLocalUse **)this + 3), v39, v16) )
      return 87LL;
    v29 = *(_DWORD *)v39;
LABEL_48:
    if ( a2->reserved < (unsigned int)(v28 + 14) )
    {
      a2->reserved = v28 + 14;
      return 122LL;
    }
    v30 = (const void *)*((_QWORD *)this + 5);
    if ( v30 )
    {
      memcpy_0((char *)Src + 2 * v28, v30, 2LL * v29);
      v31 = v28 + 13;
    }
    else
    {
      v34 = ReservedForLocalUse::HashThePublisher(
              (ReservedForLocalUse *)v29,
              *((_QWORD *)this + 3),
              (const unsigned __int16 *)0x40,
              (unsigned int)&v38,
              Src,
              v37);
      v35 = v34;
      if ( v34 < 0 )
      {
        if ( (v34 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v34;
        return v35;
      }
      v31 = v38;
    }
    v32 = v40;
    memcpy_0(v40, Src, 2LL * v31);
    v32[v31] = 0;
    a2->reserved = v31 + 1;
    return 0LL;
  }
  v22 = 0;
  v23 = v10 - 5;
  while ( 1 )
  {
    v24 = &v6[2 * v22];
    v25 = *(_QWORD *)v24 - *(_QWORD *)L".xn--";
    if ( !v25 )
      v25 = *((unsigned __int16 *)v24 + 4) - (unsigned __int64)aXn_0[4];
    if ( !v25 )
      return 87LL;
    if ( v24 )
    {
      v26 = CompareStringOrdinalCounted((LPCWCH)&v6[2 * v22], 5, L".xn--", 5, 1);
    }
    else
    {
      SetLastError_0(0x57u);
      v26 = 0;
    }
    if ( v26 == 2 )
      return 87LL;
    if ( ++v22 > v23 )
      goto LABEL_42;
  }
}
