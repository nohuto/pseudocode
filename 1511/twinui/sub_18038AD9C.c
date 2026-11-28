/*
 * XREFs of sub_18038AD9C @ 0x18038AD9C
 * Callers:
 *     sub_18038B310 @ 0x18038B310 (sub_18038B310.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18023BC58 @ 0x18023BC58 (sub_18023BC58.c)
 */

HRESULT __fastcall sub_18038AD9C(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT result; // eax
  __int64 v7; // rdx

  if ( !*(_QWORD *)(a2 + 24)
    || (sub_1800C57DC(a1 + 104),
        *(_QWORD *)(a1 + 112) = -1LL,
        *(_QWORD *)(a1 + 120) = -1LL,
        result = SHStrDupW(*(LPCWSTR *)(a2 + 24), (LPWSTR *)(a1 + 104)),
        result >= 0) )
  {
    result = sub_1800C58B0(a1 + 128, *(_QWORD *)(a2 + 32), 0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      v7 = *(_QWORD *)(a2 + 40);
      if ( v7 )
        sub_1800C58B0(a1 + 152, v7, 0xFFFFFFFFFFFFFFFFuLL);
      result = sub_1800C58B0(a1 + 80, *(_QWORD *)(a2 + 64), 0xFFFFFFFFFFFFFFFFuLL);
      if ( result >= 0 )
      {
        result = sub_1800B7950((__int64 *)(a1 + 40), (__int64)dword_180621DD8, a3, 1);
        if ( result >= 0 )
        {
          *(_DWORD *)(a1 + 192) = *(_DWORD *)a2;
          *(_DWORD *)(a1 + 196) = *(_DWORD *)(a2 + 4);
          *(_DWORD *)(a1 + 200) = *(_DWORD *)(a2 + 8);
          sub_18023BC58((__int64 *)(a1 + 48), *(_QWORD *)(a2 + 16));
          *(_DWORD *)(a1 + 176) = *(_DWORD *)(a2 + 48);
          *(_DWORD *)(a1 + 180) = *(_DWORD *)(a2 + 52);
          *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 56);
          *(_DWORD *)(a1 + 188) = *(_DWORD *)(a2 + 60);
          *(_QWORD *)(a1 + 208) = *(_QWORD *)(a2 + 72);
          *(_QWORD *)(a1 + 216) = *(_QWORD *)(a2 + 80);
          *(_DWORD *)(a1 + 232) = *(_DWORD *)(a2 + 96);
          *(_DWORD *)(a1 + 236) = *(_DWORD *)(a2 + 100);
          *(_BYTE *)(a1 + 240) = *(_BYTE *)(a2 + 104);
          return SHGetIDListFromObject(*(IUnknown **)(a2 + 88), (LPITEMIDLIST *)(a1 + 224));
        }
      }
    }
  }
  return result;
}
