/*
 * XREFs of sub_1803B39CC @ 0x1803B39CC
 * Callers:
 *     sub_1803B3CA8 @ 0x1803B3CA8 (sub_1803B3CA8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803B4094 @ 0x1803B4094 (sub_1803B4094.c)
 *     sub_1803B41A0 @ 0x1803B41A0 (sub_1803B41A0.c)
 */

int __fastcall sub_1803B39CC(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  _BYTE *v7; // r15
  int result; // eax
  int v13; // edx
  int v14; // [rsp+20h] [rbp-38h]

  v7 = a7;
  *a7 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _BYTE **))(*(_QWORD *)a6 + 48LL))(a6, &a7);
  if ( result >= 0 )
  {
    v13 = (int)a7;
    *(_OWORD *)(a1 + 86) = *(_OWORD *)(a4 + 56);
    a1[90] = sub_180398428(*(_DWORD *)(a5 + 16), v13, *(_DWORD *)(a5 + 24), 0, v14);
    result = sub_1803AC1BC((DirectUI::Element *)a1, a1 + 86);
    if ( result >= 0 )
    {
      a1[100] = a2;
      a1[99] = a3;
      if ( a2 == 1 )
      {
        return sub_1803B4094(a1, &pszDefault);
      }
      else if ( a2 - 2 > 1 )
      {
        return -2147467259;
      }
      else
      {
        return sub_1803B41A0(a1, a2, a3, v7);
      }
    }
  }
  return result;
}
