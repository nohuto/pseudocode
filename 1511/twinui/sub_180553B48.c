/*
 * XREFs of sub_180553B48 @ 0x180553B48
 * Callers:
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_1805542AC @ 0x1805542AC (sub_1805542AC.c)
 *     sub_180554340 @ 0x180554340 (sub_180554340.c)
 *     sub_18055F198 @ 0x18055F198 (sub_18055F198.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 *     sub_180569894 @ 0x180569894 (sub_180569894.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_180553B48(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // esi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r14
  int i; // ebx
  _DWORD *v9; // rax
  __int64 v10; // r14
  void *v11; // rdi
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+24h] [rbp-DCh] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17[33]; // [rsp+78h] [rbp-88h] BYREF

  if ( (dword_18075F600 & 0x80000) != 0 )
    sub_1800E4BC4(qword_18075F5C0, &stru_18065BDE0);
  *a2 = 0;
  v4 = sub_180554340(a1);
  if ( !v4 )
  {
    v4 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
    if ( v4 >= 0 )
    {
      IUnknown_Set((IUnknown **)(a1 + 8), (IUnknown *)ppv);
      v5 = *(_QWORD *)(a1 + 184);
      v6 = *(_QWORD *)(a1 + 104);
      v13 = 0;
      sub_18055F198(&v16, v6, v5);
LABEL_25:
      if ( !v4 )
      {
        while ( v13 != 1 )
        {
          v7 = *(_QWORD *)(a1 + 184);
          if ( v7 )
            v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(*(_QWORD *)(a1 + 184));
          if ( v4 )
            break;
          v4 = sub_1805542AC(a1);
          if ( v4 )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(a1 + 112), 8)) & 1) != 0 )
          {
            v4 = sub_18055F238(&v16, a1 + 112, a1, &v13);
            goto LABEL_25;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(a1 + 112), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v9 = *(_DWORD **)(a1 + 80);
              if ( v9 )
                LODWORD(v9) = *v9;
              if ( i >= (int)v9 || v4 < 0 || v13 == 1 )
                break;
              v10 = sub_18056D650(*(_QWORD *)(a1 + 80), i);
              v4 = sub_180569894(v10, L"ES", &v14);
              if ( v4 >= 0 && !v14 )
                v4 = sub_180553F04(a1, v10, &v13);
            }
            PropVariantClear(*(PROPVARIANT **)(a1 + 200));
            CoTaskMemFree(*(LPVOID *)(a1 + 200));
            *(_QWORD *)(a1 + 200) = 0LL;
            goto LABEL_25;
          }
        }
      }
      v11 = ppv;
      *a2 = v13;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      sub_180050ABC(v17);
      LocalFree((HLOCAL)v17[17]);
      LocalFree((HLOCAL)v17[20]);
    }
  }
  if ( (dword_18075F600 & 0x80000) != 0 )
    sub_1800E4BC4(qword_18075F5C0, &stru_1806594F0);
  return (unsigned int)v4;
}
