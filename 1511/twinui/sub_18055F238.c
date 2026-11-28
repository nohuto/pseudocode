/*
 * XREFs of sub_18055F238 @ 0x18055F238
 * Callers:
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_1802CAE7C @ 0x1802CAE7C (sub_1802CAE7C.c)
 *     sub_18055F4F0 @ 0x18055F4F0 (sub_18055F4F0.c)
 *     sub_18055F6D4 @ 0x18055F6D4 (sub_18055F6D4.c)
 *     sub_18055F7E8 @ 0x18055F7E8 (sub_18055F7E8.c)
 *     sub_180566BA0 @ 0x180566BA0 (sub_180566BA0.c)
 *     sub_1805677E8 @ 0x1805677E8 (sub_1805677E8.c)
 *     sub_180569894 @ 0x180569894 (sub_180569894.c)
 *     sub_180569A0C @ 0x180569A0C (sub_180569A0C.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_18055F238(__int64 a1, _OWORD *a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rsi
  _DWORD *v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  PCWSTR v12; // rax
  unsigned __int64 v13; // rcx
  int v14; // ebx
  int v15; // eax
  int i; // esi
  _DWORD *v17; // rax
  int v18; // eax
  __int64 v19; // r14
  int v20; // ecx
  void *v21; // rcx
  __int64 v22; // rax
  int v24; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  int v26; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v28[24]; // [rsp+58h] [rbp-28h] BYREF

  *(_OWORD *)(a1 + 72) = *a2;
  *(_OWORD *)(a1 + 88) = a2[1];
  v7 = 0;
  v8 = 0LL;
  *(_OWORD *)(a1 + 104) = a2[2];
  *(_OWORD *)(a1 + 120) = a2[3];
  *(_QWORD *)(a1 + 64) = 0LL;
  while ( 1 )
  {
    v9 = *(_DWORD **)(a3 + 88);
    v10 = v9 ? *v9 : 0;
    if ( v7 >= v10 )
      break;
    v11 = *(_QWORD *)(v8 + *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)sub_180566BA0(v11, v28, &v24, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v12 = PropVariantToStringWithDefault(&propvarIn, &pszDefault);
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      if ( v13 > *(_QWORD *)(a1 + 64) )
        *(_QWORD *)(a1 + 64) = v13;
    }
    PropVariantClear(&propvarIn);
    ++v7;
    v8 += 8LL;
  }
  v14 = sub_18055F7E8(a1);
  while ( !*a4 && !v14 )
  {
    v15 = sub_18055F6D4(a1);
    v14 = v15;
    if ( v15 < 0 )
    {
      if ( v15 == -2147215615 )
        v14 = 1;
    }
    else
    {
      v14 = sub_1802CAE7C(*(_WORD **)(a1 + 248), &propvarIn);
      if ( v14 >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v17 = *(_DWORD **)(a3 + 88);
          v18 = v17 ? *v17 : 0;
          if ( i >= v18 || v14 < 0 || *a4 )
            break;
          v19 = sub_18056D650(*(_QWORD *)(a3 + 88), i);
          v14 = sub_180569894(v19, L"ES", &v25);
          if ( v14 >= 0 && !v25 )
          {
            v14 = sub_18055F4F0(v20, v19, (unsigned int)&propvarIn, a3, (__int64)&v26);
            if ( v14 >= 0 )
            {
              if ( v26 )
              {
                v14 = sub_180569894(v19, L"Negate", &v24);
                if ( v14 >= 0 )
                {
                  v14 = sub_180569A0C(v19, L"ES", (unsigned int)(v24 != 2) + 1);
                  if ( v14 >= 0 )
                    v14 = sub_1805677E8(a3, a4);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v21 = *(void **)(a1 + 168);
  if ( v21 )
  {
    LocalFree(v21);
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  v22 = *(_QWORD *)(a1 + 144);
  if ( v22 )
  {
    *(_QWORD *)(a1 + 176) = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 168) = v22;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  if ( v14 >= 0 )
    return 0;
  return (unsigned int)v14;
}
