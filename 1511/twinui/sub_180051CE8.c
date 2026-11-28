/*
 * XREFs of sub_180051CE8 @ 0x180051CE8
 * Callers:
 *     sub_180051A00 @ 0x180051A00 (sub_180051A00.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_180050E70 @ 0x180050E70 (sub_180050E70.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180051CE8(__int64 a1)
{
  HKEY v2; // rcx
  __int64 v3; // rsi
  int v4; // eax
  WCHAR String1[32]; // [rsp+30h] [rbp-58h] BYREF

  v2 = *(HKEY *)(a1 + 88);
  if ( v2 && sub_18004A51C(v2, 0LL, (const WCHAR *)L"BackgroundColor", 2u, String1, 0x1Eu) >= 0 )
  {
    v3 = -1LL;
    if ( CompareStringOrdinal(String1, -1, L"Transparent", -1, 1) == 2 )
      *(_BYTE *)(a1 + 8) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    if ( !*(_BYTE *)(a1 + 8) )
    {
      do
        ++v3;
      while ( String1[v3] );
      v4 = sub_180050E70(String1, (int)v3 + 1, (unsigned int *)(a1 + 80));
      *(_DWORD *)(a1 + 80) |= 0xFF000000;
      *(_BYTE *)(a1 + 8) = v4 >= 0;
    }
  }
  *(_BYTE *)(a1 + 9) = 1;
}
