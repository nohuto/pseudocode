/*
 * XREFs of sub_180388DF0 @ 0x180388DF0
 * Callers:
 *     sub_1803885A0 @ 0x1803885A0 (sub_1803885A0.c)
 *     sub_180388770 @ 0x180388770 (sub_180388770.c)
 *     sub_180388860 @ 0x180388860 (sub_180388860.c)
 *     sub_180388950 @ 0x180388950 (sub_180388950.c)
 *     sub_180388A40 @ 0x180388A40 (sub_180388A40.c)
 *     sub_180388B20 @ 0x180388B20 (sub_180388B20.c)
 *     sub_180388BD0 @ 0x180388BD0 (sub_180388BD0.c)
 *     sub_180388CA0 @ 0x180388CA0 (sub_180388CA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180388DF0(__int64 a1)
{
  HRESULT v1; // ebx
  __int64 *v2; // rsi
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    ppv = 0LL;
    sub_1800CE624((__int64 *)&ppv);
    v1 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, &ppv);
    if ( v1 >= 0 )
    {
      sub_180008184(v2);
      v1 = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806BD8A8, v2);
    }
    sub_1800CE624((__int64 *)&ppv);
  }
  return (unsigned int)v1;
}
