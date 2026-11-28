/*
 * XREFs of sub_18051AEE4 @ 0x18051AEE4
 * Callers:
 *     sub_18051B088 @ 0x18051B088 (sub_18051B088.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 *     sub_180539EA8 @ 0x180539EA8 (sub_180539EA8.c)
 */

__int64 __fastcall sub_18051AEE4(__int64 a1)
{
  void *v1; // rdi
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx

  v1 = *(void **)(a1 + 104);
  *(_QWORD *)a1 = off_1805F40A0;
  *(_QWORD *)(a1 + 16) = off_1805F40C8;
  *(_QWORD *)(a1 + 24) = off_1805F4018;
  *(_QWORD *)(a1 + 64) = off_1805F4130;
  *(_QWORD *)(a1 + 72) = off_1805F4158;
  *(_QWORD *)(a1 + 80) = off_1805F4178;
  *(_QWORD *)(a1 + 88) = off_1805F4198;
  if ( v1 )
  {
    sub_180539EA8(v1);
    operator delete(v1);
  }
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 136);
  if ( v3 )
    sub_18027F8C8(v3);
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 128);
  if ( v4 )
    sub_18027F8C8(v4);
  *(_DWORD *)(a1 + 100) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
