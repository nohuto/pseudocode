/*
 * XREFs of sub_1803CA8E8 @ 0x1803CA8E8
 * Callers:
 *     sub_1803CA75C @ 0x1803CA75C (sub_1803CA75C.c)
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CA8E8(__int64 a1)
{
  HRESULT Instance; // ebx
  LPVOID *ppv; // rsi

  Instance = 0;
  ppv = (LPVOID *)(a1 + 104);
  if ( !*(_QWORD *)(a1 + 104) )
  {
    sub_1800CE624((__int64 *)(a1 + 104));
    Instance = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, ppv);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(
                       *ppv,
                       1LL,
                       4294967294LL),
          Instance < 0) )
    {
      sub_1800CE624((__int64 *)ppv);
    }
  }
  return (unsigned int)Instance;
}
