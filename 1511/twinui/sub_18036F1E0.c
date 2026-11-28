/*
 * XREFs of sub_18036F1E0 @ 0x18036F1E0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18036EC50 @ 0x18036EC50 (sub_18036EC50.c)
 *     sub_180370680 @ 0x180370680 (sub_180370680.c)
 */

unsigned __int64 __fastcall sub_18036F1E0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  _DWORD *v6; // r14
  unsigned int v7; // ebp
  int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rdi
  unsigned int v13; // eax
  unsigned __int64 result; // rax
  unsigned int v15; // [rsp+20h] [rbp-48h]
  unsigned int v16; // [rsp+24h] [rbp-44h]
  unsigned int v17; // [rsp+78h] [rbp+10h]

  v6 = (_DWORD *)(a2 + 568);
  v7 = 0;
  v17 = 0;
  do
  {
    v10 = 128;
    v15 = v7 * sub_18036EC50((_DWORD *)a1, a3);
    v16 = v7 * sub_18036EC50((_DWORD *)a1, a5);
    do
    {
      if ( (v10 & a3) != 0 && (v10 & a5) != 0 )
      {
        v11 = (unsigned int)sub_180370680(a1, (unsigned int)v10, a3);
        v12 = (unsigned int)sub_180370680(a1, (unsigned int)v10, a5);
        v13 = sub_18036EC50((_DWORD *)a1, v10);
        result = (unsigned __int64)memcpy(
                                     (void *)(v12 + *(_QWORD *)(a1 + 112) + v16 + a6),
                                     (const void *)(v11 + *(_QWORD *)(a1 + 112) + v15 + a4),
                                     v13);
      }
      else
      {
        result = (unsigned int)~v10;
        *v6 &= result;
      }
      v10 *= 2;
    }
    while ( v10 < 0x40000 );
    ++v6;
    v7 = v17 + 1;
    v17 = v7;
  }
  while ( v7 < 4 );
  return result;
}
