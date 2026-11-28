/*
 * XREFs of sub_1804283FC @ 0x1804283FC
 * Callers:
 *     sub_180427840 @ 0x180427840 (sub_180427840.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180428B30 @ 0x180428B30 (sub_180428B30.c)
 *     sub_18054D8F4 @ 0x18054D8F4 (sub_18054D8F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804283FC(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int16 v7; // [rsp+28h] [rbp-18h] BYREF
  const WCHAR *v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+78h] [rbp+38h] BYREF

  v9 = a2;
  ppv = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  v5 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
  if ( v5 >= 0 )
  {
    v5 = sub_18054D8F4(ppv, &unk_1806B3320, 1LL);
    if ( v5 >= 0 )
    {
      v7 = 31;
      v8 = &pszDefault;
      v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &rpkey, &v7);
      if ( v5 >= 0 )
      {
        v9 = 0x300000001LL;
        v5 = sub_180428B30(&v9, ppv, a3, *(_QWORD *)(a1 + 48), -2LL);
      }
    }
  }
  sub_1800CA7D0((__int64 *)&ppv);
  return (unsigned int)v5;
}
