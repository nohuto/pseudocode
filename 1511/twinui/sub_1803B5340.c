/*
 * XREFs of sub_1803B5340 @ 0x1803B5340
 * Callers:
 *     sub_1803B606C @ 0x1803B606C (sub_1803B606C.c)
 * Callees:
 *     sub_1803B522C @ 0x1803B522C (sub_1803B522C.c)
 *     sub_1803B5494 @ 0x1803B5494 (sub_1803B5494.c)
 *     sub_1803B5CEC @ 0x1803B5CEC (sub_1803B5CEC.c)
 *     sub_1803B5DCC @ 0x1803B5DCC (sub_1803B5DCC.c)
 *     sub_1803B5E6C @ 0x1803B5E6C (sub_1803B5E6C.c)
 *     sub_1803B62E4 @ 0x1803B62E4 (sub_1803B62E4.c)
 */

__int64 __fastcall sub_1803B5340(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  unsigned int Height; // ebx
  int v10; // ecx
  unsigned int v11; // esi
  int v12; // ecx
  HGDIOBJ ho; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h]
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  if ( !(unsigned __int8)sub_1803B5E6C(a1, a4) )
    return 2147942487LL;
  v8 = sub_1803B5494(a1, a4);
  if ( v8 >= 0 )
  {
    Height = DirectUI::Element::GetHeight(a1);
    ho = 0LL;
    v14 = __PAIR64__(Height, DirectUI::Element::GetWidth(a1));
    LOBYTE(v15) = 0;
    v8 = sub_1803B5DCC(v10, a5, v14, (unsigned int)&ho, (__int64)&v15);
    if ( v8 >= 0 )
    {
      v11 = sub_1803B5CEC(a1);
      v8 = sub_1803B522C(v12, v11, v14, ho);
      if ( v8 >= 0 )
        v8 = sub_1803B62E4(a1, v11);
    }
    if ( (_BYTE)v15 )
      DeleteObject(ho);
  }
  return (unsigned int)v8;
}
