/*
 * XREFs of sub_18058BEAC @ 0x18058BEAC
 * Callers:
 *     sub_18058A5C4 @ 0x18058A5C4 (sub_18058A5C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

void __fastcall sub_18058BEAC(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned int i; // esi
  int v7; // eax
  LPCWCH lpString1[6]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+80h] [rbp+8h] BYREF

  *a2 = 0;
  *a3 = 100;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v9) >= 0 )
  {
    for ( i = 0; !*a2; ++i )
    {
      if ( i >= v9 )
        break;
      memset(lpString1, 0, 0x28uLL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)a1 + 56LL))(a1, i, lpString1) >= 0 )
      {
        if ( CompareStringOrdinal(lpString1[0], -1, L"contrast", -1, 1) == 2
          && CompareStringOrdinal(lpString1[1], -1, L"white", -1, 1) == 2 )
        {
          *a2 |= 1u;
        }
        else if ( CompareStringOrdinal(lpString1[0], -1, L"scale", -1, 1) == 2 )
        {
          v7 = StrToIntW(lpString1[1]);
          *a3 = v7;
          if ( v7 )
            *a2 |= 2u;
          else
            *a3 = 100;
        }
        CoTaskMemFree((LPVOID)lpString1[0]);
        CoTaskMemFree((LPVOID)lpString1[1]);
      }
    }
  }
}
