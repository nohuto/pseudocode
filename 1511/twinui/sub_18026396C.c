/*
 * XREFs of sub_18026396C @ 0x18026396C
 * Callers:
 *     sub_1802637A0 @ 0x1802637A0 (sub_1802637A0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180260188 @ 0x180260188 (sub_180260188.c)
 *     sub_1802618C0 @ 0x1802618C0 (sub_1802618C0.c)
 */

__int64 __fastcall sub_18026396C(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, volatile signed __int32 **),
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  volatile signed __int32 *v11; // rcx
  __int64 (__fastcall ***v13[5])(_QWORD, const IID *, volatile signed __int32 **); // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]
  bool v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = HIDWORD(a1);
  v6 = 0;
  v16 = 0;
  v7 = 0;
  v14 = 0;
  if ( a3 )
  {
    while ( (v6 & 0x80000000) == 0 )
    {
      sub_1802618C0((__int64 *)v13, (__m128i *)(a2 + 16LL * v7), &v14);
      v6 = v14;
      if ( v14 >= 0 )
      {
        v14 = sub_180260188(v11, a4, v13[0], &v16);
        v6 = v14;
        if ( v14 >= 0 && v16 )
        {
          *a6 = 1;
          *a5 = v7;
          sub_1801F49F0(v13);
          return v6;
        }
      }
      sub_1801F49F0(v13);
      if ( ++v7 >= a3 )
        return v6;
    }
  }
  return v6;
}
