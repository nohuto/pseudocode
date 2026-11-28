/*
 * XREFs of sub_18036E1B0 @ 0x18036E1B0
 * Callers:
 *     sub_1803679C0 @ 0x1803679C0 (sub_1803679C0.c)
 *     sub_180374900 @ 0x180374900 (sub_180374900.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 *     sub_18036EB40 @ 0x18036EB40 (sub_18036EB40.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 */

__int64 __fastcall sub_18036E1B0(__int64 a1, const wchar_t *a2, unsigned int a3, int *a4)
{
  int v6; // esi
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v13; // [rsp+50h] [rbp+18h] BYREF

  v6 = (int)a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(a1, &stru_18065B8D0, a2);
  *a4 = 0;
  v8 = *(_QWORD *)(a1 + 112);
  v13 = 0;
  v9 = a3 & *(_DWORD *)(v8 + 16);
  if ( v9 == a3 )
  {
    v11 = sub_18036EB40(a1, a3);
    v10 = sub_18036E414(a1, v6, a3, v11, (__int64)&v13);
    if ( v10 >= 0 )
    {
      v9 = v13;
      *a4 = v13;
    }
  }
  else
  {
    v10 = -2147024809;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180374608(v9, (unsigned int)&unk_1806598A0, v6, *a4, v10);
  return (unsigned int)v10;
}
