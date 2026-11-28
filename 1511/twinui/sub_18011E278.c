/*
 * XREFs of sub_18011E278 @ 0x18011E278
 * Callers:
 *     sub_18011E0DC @ 0x18011E0DC (sub_18011E0DC.c)
 * Callees:
 *     sub_18011E4B8 @ 0x18011E4B8 (sub_18011E4B8.c)
 *     sub_18011E5F8 @ 0x18011E5F8 (sub_18011E5F8.c)
 *     sub_18011E8B4 @ 0x18011E8B4 (sub_18011E8B4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18011E278(volatile signed __int32 **a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rbx
  int v4; // edi
  volatile signed __int32 *v6; // [rsp+60h] [rbp+18h] BYREF
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    v3 = (volatile signed __int32 *)sub_18011E4B8(v2);
    v6 = v3;
    v4 = sub_18011E5F8((LPVOID)v3);
    if ( v4 >= 0 )
    {
      if ( v3 )
        _InterlockedIncrement(v3 + 3);
      *a1 = v3;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_18011E8B4(&v6);
  return (unsigned int)v4;
}
