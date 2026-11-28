/*
 * XREFs of sub_18038B504 @ 0x18038B504
 * Callers:
 *     sub_180384B50 @ 0x180384B50 (sub_180384B50.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180384ADC @ 0x180384ADC (sub_180384ADC.c)
 *     sub_18038B4B0 @ 0x18038B4B0 (sub_18038B4B0.c)
 *     sub_18038B988 @ 0x18038B988 (sub_18038B988.c)
 */

__int64 __fastcall sub_18038B504(int a1, int a2, int a3, int a4, int a5, int a6, __int64 **a7)
{
  void *v11; // rax
  __int64 *v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v11 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
    v12 = (__int64 *)sub_18038B4B0((__int64)v11);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = sub_18038B988((_DWORD)v12, a1, a2, a3, a4, a5, a6);
    if ( v13 < 0 )
      sub_180384ADC(v12);
    else
      *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
