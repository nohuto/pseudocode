/*
 * XREFs of sub_18036E350 @ 0x18036E350
 * Callers:
 *     sub_180367A50 @ 0x180367A50 (sub_180367A50.c)
 *     sub_180374990 @ 0x180374990 (sub_180374990.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 *     sub_18036EC50 @ 0x18036EC50 (sub_18036EC50.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 */

__int64 __fastcall sub_18036E350(__int64 a1, const wchar_t *a2, unsigned int a3, int *a4)
{
  int v6; // edi
  int v8; // ebx
  int v9; // ecx
  int v10; // eax
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v6 = (int)a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(a1, &stru_180658CF0, a2);
  v8 = 0;
  v9 = a3 & *(_DWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  if ( v9 != a3 )
    v8 = -2147024809;
  v12 = 0;
  if ( v8 >= 0 )
  {
    v10 = sub_18036EC50(a1, a3);
    v8 = sub_18036E414(a1, v6, a3, 4 * v10, (__int64)&v12);
    if ( v8 >= 0 )
    {
      v9 = v12;
      *a4 = v12;
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180374608(v9, (unsigned int)&unk_18065A450, v6, *a4, v8);
  return (unsigned int)v8;
}
