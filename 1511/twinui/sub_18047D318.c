/*
 * XREFs of sub_18047D318 @ 0x18047D318
 * Callers:
 *     sub_18041AA70 @ 0x18041AA70 (sub_18041AA70.c)
 *     sub_18047D1A0 @ 0x18047D1A0 (sub_18047D1A0.c)
 * Callees:
 *     sub_180403F9C @ 0x180403F9C (sub_180403F9C.c)
 */

__int64 __fastcall sub_18047D318(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, const IID *, volatile signed __int32 **),
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, volatile signed __int32 **),
        unsigned int *a5,
        _BYTE *a6)
{
  volatile signed __int32 *v6; // rcx
  unsigned int v7; // ebx
  int v11; // eax
  bool v13; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v13 = 0;
  v7 = 0;
  if ( a3 )
  {
    while ( (int)v6 >= 0 )
    {
      v11 = sub_180403F9C(v6, a4, *a2, &v13);
      v6 = (volatile signed __int32 *)(unsigned int)v11;
      if ( v11 >= 0 && v13 )
      {
        *a6 = 1;
        *a5 = v7;
        return (unsigned int)v6;
      }
      ++v7;
      ++a2;
      if ( v7 >= a3 )
        return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
