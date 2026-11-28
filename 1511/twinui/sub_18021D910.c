/*
 * XREFs of sub_18021D910 @ 0x18021D910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180219DA0 @ 0x180219DA0 (sub_180219DA0.c)
 *     sub_18021D2E8 @ 0x18021D2E8 (sub_18021D2E8.c)
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_18021EE10 @ 0x18021EE10 (sub_18021EE10.c)
 *     sub_1802238A4 @ 0x1802238A4 (sub_1802238A4.c)
 */

__int64 __fastcall sub_18021D910(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *(_DWORD *)(a1 + 144) = 1;
  *(_DWORD *)(a1 + 476) = 0;
  if ( *(_DWORD *)(a1 + 480) )
  {
    sub_18021EE10(a1, 0LL);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 336);
    if ( !v3 )
      v3 = *(_QWORD *)(a1 + 16);
    v1 = sub_1802238A4(a1, v3);
    if ( v1 < 0 )
    {
      sub_18021D870(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 332) = 0;
      v5 = 2;
      sub_18021D2E8(&v5);
      sub_180219DA0(a1);
    }
  }
  return (unsigned int)v1;
}
