/*
 * XREFs of sub_1802F2F5C @ 0x1802F2F5C
 * Callers:
 *     sub_1802F3270 @ 0x1802F3270 (sub_1802F3270.c)
 * Callees:
 *     sub_1802EA1CC @ 0x1802EA1CC (sub_1802EA1CC.c)
 *     sub_1802EA468 @ 0x1802EA468 (sub_1802EA468.c)
 *     sub_1802EA55C @ 0x1802EA55C (sub_1802EA55C.c)
 *     sub_1802EA6E4 @ 0x1802EA6E4 (sub_1802EA6E4.c)
 *     sub_1802EA990 @ 0x1802EA990 (sub_1802EA990.c)
 *     sub_1802F2928 @ 0x1802F2928 (sub_1802F2928.c)
 */

__int64 __fastcall sub_1802F2F5C(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  unsigned int v5; // eax

  v2 = *(_QWORD **)(a1 + 40);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)-2147467259;
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      v5 = sub_1802EA1CC((__int64)v2, *(_DWORD *)(a2 + 4), *(_DWORD *)(a2 + 8));
      break;
    case 2:
      v5 = sub_1802EA468((__int64)v2, *(_DWORD *)(a2 + 4), *(_DWORD *)(a2 + 12), *(_DWORD *)(a2 + 16));
      break;
    case 4:
      v5 = sub_1802EA6E4((__int64)v2, *(_DWORD *)(a2 + 4), *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24));
      break;
    case 5:
      v5 = sub_1802EA990((__int64)v2, *(unsigned int *)(a2 + 4), *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24));
      break;
    case 6:
    case 7:
    case 0xA:
      v5 = sub_1802EA55C(v2, *(_QWORD *)(a2 + 40));
      break;
    default:
      goto LABEL_15;
  }
  v3 = v5;
LABEL_15:
  sub_1802F2928((__int64 *)a2);
  return v3;
}
