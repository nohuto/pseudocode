/*
 * XREFs of sub_1C003B520 @ 0x1C003B520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 */

__int64 __fastcall sub_1C003B520(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, const GUID *a7)
{
  __int16 v7; // r10
  char v10; // r8
  unsigned int v11; // ebx
  const EVENT_DESCRIPTOR *v12; // r9
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+88h] [rbp+28h] BYREF
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF

  v17 = a3;
  v16 = a2;
  v7 = *(_WORD *)(a3 + 36);
  *(_WORD *)(a3 + 130) = 0;
  *(_WORD *)(a3 + 134) = v7;
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&off_1C0043100 + 24 * *(unsigned __int16 *)(v17 + 2) + 13))) & 0x60;
  v10 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&off_1C0043100 + 24 * *(unsigned __int16 *)(v17 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v10;
  *(_BYTE *)(a3 + 128) = v10 & 0xE0 | *((_BYTE *)&off_1C0043100 + 24 * *(unsigned __int16 *)(v17 + 2) + 14) & 3;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&off_1C0043100 + 24 * *(unsigned __int16 *)(v17 + 2) + 15);
  if ( v7 == 2 )
  {
    v11 = 259;
    *(_DWORD *)(v17 + 32) |= 2u;
    if ( *(char *)(a3 + 128) >= 0 )
      *(_DWORD *)(v17 + 32) &= ~1u;
    else
      *(_DWORD *)(v17 + 32) |= 1u;
    switch ( *(_WORD *)(v17 + 2) )
    {
      case 0x14:
        v12 = (const EVENT_DESCRIPTOR *)&unk_1C0044070;
        break;
      case 0x15:
        v12 = (const EVENT_DESCRIPTOR *)&unk_1C00442D0;
        break;
      case 0x21:
        v12 = (const EVENT_DESCRIPTOR *)&unk_1C0043F90;
        break;
      default:
        v12 = (const EVENT_DESCRIPTOR *)&unk_1C0043FA0;
        break;
    }
    sub_1C000619C(a1, a4, a6, v12, a7, (__int64)&v16, v14, (__int64)&v17, v15, v17, 136);
    sub_1C0011FA0(v17);
  }
  else
  {
    return (unsigned int)sub_1C0015424(v17, -2147482880);
  }
  return v11;
}
