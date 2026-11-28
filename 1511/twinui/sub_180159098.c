/*
 * XREFs of sub_180159098 @ 0x180159098
 * Callers:
 *     sub_18032DD90 @ 0x18032DD90 (sub_18032DD90.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803245FC @ 0x1803245FC (sub_1803245FC.c)
 *     sub_18033458C @ 0x18033458C (sub_18033458C.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 (__fastcall **__fastcall sub_180159098(__int64 a1, _DWORD *a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 (__fastcall **v5)(); // rbx
  __int128 v6; // xmm0
  _BYTE v7[20]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+34h] [rbp-24h]
  __int64 (__fastcall **v9)(); // [rsp+70h] [rbp+18h] BYREF

  result = (__int64 (__fastcall **)())sub_180056694(0x38uLL);
  v5 = result;
  if ( result )
  {
    result[6] = 0LL;
    result = off_180612C68;
    v5[5] = (__int64 (__fastcall *)())off_180612C68;
  }
  if ( v5 )
  {
    result = (__int64 (__fastcall **)())GsDriverEntry_0(v5 + 5, a1);
    if ( (int)result >= 0 )
    {
      sub_18033458C(a1, v7);
      v6 = v8;
      *(_BYTE *)v5 = 0;
      *(_OWORD *)((char *)v5 + 20) = v6;
      result = (__int64 (__fastcall **)())sub_18034A238(a2, *a2 & 0xFFFFFFF, &v9);
      if ( (int)result >= 0 )
      {
        result = v9;
        *v9 = (__int64 (__fastcall *)())v5;
        v5 = 0LL;
      }
    }
    if ( v5 )
      return (__int64 (__fastcall **)())sub_1803245FC(v5);
  }
  return result;
}
