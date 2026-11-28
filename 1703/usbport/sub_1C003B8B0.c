/*
 * XREFs of sub_1C003B8B0 @ 0x1C003B8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 */

__int64 __fastcall sub_1C003B8B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, const GUID *a7)
{
  char v9; // dl
  char v10; // r8
  const EVENT_DESCRIPTOR *v11; // r9
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v9 = *(_BYTE *)(a3 + 128) & 0x7F ^ (*(_BYTE *)(v16 + 32) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  v10 = v9 ^ (v9 ^ (32 * *((_BYTE *)&off_1C0043100 + 24 * *(unsigned __int16 *)(v16 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v10;
  *(_BYTE *)(a3 + 128) = v10 ^ (v10 ^ *((_BYTE *)&off_1C0043100 + 24 * *(unsigned __int16 *)(v16 + 2) + 14)) & 3;
  *(_DWORD *)(v16 + 32) |= 2u;
  switch ( *(_WORD *)(v16 + 2) )
  {
    case 0x18:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0043F10;
      break;
    case 0x19:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0044180;
      break;
    case 0x1A:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0044080;
      break;
    case 0x1B:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0044310;
      break;
    case 0x1C:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C00440E0;
      break;
    case 0x1F:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0044290;
      break;
    case 0x20:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0044140;
      break;
    default:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C00441F0;
      break;
  }
  sub_1C000619C(a1, a4, a6, v11, a7, (__int64)&v15, v13, (__int64)&v16, v14, v16, 136);
  sub_1C0011FA0(v16);
  return 259LL;
}
