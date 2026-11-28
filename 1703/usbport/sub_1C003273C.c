/*
 * XREFs of sub_1C003273C @ 0x1C003273C
 * Callers:
 *     sub_1C0035BE0 @ 0x1C0035BE0 (sub_1C0035BE0.c)
 *     sub_1C003F028 @ 0x1C003F028 (sub_1C003F028.c)
 * Callees:
 *     sub_1C0032B70 @ 0x1C0032B70 (sub_1C0032B70.c)
 */

__int64 __fastcall sub_1C003273C(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  switch ( *(_DWORD *)(a1[137] + 60LL) & 0x418 )
  {
    case 8:
      return sub_1C0032B70(
               (_DWORD)a1,
               *(unsigned __int16 *)(a2 + 428),
               *(_DWORD *)(a2 + 432),
               *(_DWORD *)(a2 + 444),
               *(_DWORD *)(a2 + 448));
    case 16:
      v3 = *(_QWORD *)(a2 + 496);
      result = 0LL;
      if ( v3 )
        return (unsigned __int16)*(_DWORD *)(v3 + 40);
      break;
    case 1024:
    case 1032:
    case 1040:
      return sub_1C00326D8(a1, *(_QWORD *)(a2 + 64), a2);
    default:
      return 0LL;
  }
  return result;
}
