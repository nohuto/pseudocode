/*
 * XREFs of sub_180393688 @ 0x180393688
 * Callers:
 *     sub_1803934D0 @ 0x1803934D0 (sub_1803934D0.c)
 *     sub_180393584 @ 0x180393584 (sub_180393584.c)
 * Callees:
 *     sub_1803936F8 @ 0x1803936F8 (sub_1803936F8.c)
 */

void __fastcall sub_180393688(__int64 a1, __int64 a2)
{
  switch ( *(_DWORD *)(a2 + 8) )
  {
    case 0x401:
      sub_1803936F8((unsigned int)(*(_DWORD *)(a2 + 8) - 1025), *(_QWORD *)(a2 + 16));
      break;
    case 0x402:
      sub_18039361C((unsigned int)(*(_DWORD *)(a2 + 8) - 1026), *(_QWORD *)(a2 + 16));
      break;
    case 0x403:
      sub_180393638((unsigned int)(*(_DWORD *)(a2 + 8) - 1027), *(void **)(a2 + 16), *(_QWORD *)(a2 + 24));
      break;
    default:
      if ( *(_DWORD *)(a2 + 8) == 1028 || *(_DWORD *)(a2 + 8) == 1029 || (unsigned int)(*(_DWORD *)(a2 + 8) - 1031) <= 1 )
        CoTaskMemFree(*(LPVOID *)(a2 + 16));
      break;
  }
}
