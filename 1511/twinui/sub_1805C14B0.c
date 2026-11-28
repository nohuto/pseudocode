/*
 * XREFs of sub_1805C14B0 @ 0x1805C14B0
 * Callers:
 *     sub_180171290 @ 0x180171290 (sub_180171290.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805BD810 @ 0x1805BD810 (sub_1805BD810.c)
 *     sub_1805BD950 @ 0x1805BD950 (sub_1805BD950.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C114C @ 0x1805C114C (sub_1805C114C.c)
 */

__int64 __fastcall sub_1805C14B0(__int64 a1, int a2, IMalloc_vtbl *a3)
{
  unsigned int v3; // ebx
  _QWORD *v5; // rsi
  IMalloc_vtbl *v6; // r8
  unsigned int v7; // edx
  IMalloc_vtbl *v8; // rdi
  __m128i v9; // xmm6
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdx
  __int64 v11; // xmm6_8
  _QWORD *v12; // rax
  IMalloc_vtbl **v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  IMalloc_vtbl *v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v17 = a3;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 224) || a2 != 2) && a2 )
    {
      v15 = a1;
      v14 = &v17;
      v5 = (_QWORD *)(a1 + 64);
      sub_1805BD950((_QWORD *)(a1 + 64), (__int64 **)&v14, a3);
    }
    else
    {
      v15 = a1;
      v14 = &v17;
      v5 = (_QWORD *)(a1 + 64);
      sub_1805BD810((_QWORD *)(a1 + 64), &v14);
    }
    if ( (int)sub_1805C114C(v5, &v16) >= 0 )
    {
      sub_1805BFAB8(v5, (__int64)&v16, &v18);
      v7 = *(_DWORD *)(a1 + 528) + HIDWORD(*(_QWORD *)(v18 + 76)) + HIDWORD(*(_QWORD *)(v18 + 84));
      v8 = v17;
      v9 = _mm_cvtsi32_si128(v7);
      AddRef = v17->AddRef;
      v11 = *(_OWORD *)&_mm_cvtepi32_pd(v9);
      if ( AddRef != (ULONG (__cdecl *)(IUnknown *__hidden))v17->Alloc
        || (int)sub_18051ECDC((__int64)v17, (unsigned __int64)AddRef + 1, v6) >= 0 )
      {
        v12 = (_QWORD *)((char *)v8->QueryInterface + 8 * (__int64)v8->AddRef++);
        if ( v12 )
          *v12 = v11;
      }
    }
  }
  return v3;
}
