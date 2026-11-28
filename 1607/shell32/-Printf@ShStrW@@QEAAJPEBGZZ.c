/*
 * XREFs of ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804F1C44
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180367C30 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18014BF0C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180263370 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

__int64 ShStrW::Printf(unsigned __int16 **this, size_t *a2, ...)
{
  unsigned int v4; // edi
  __int64 result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = 65;
  do
  {
    v4 *= 2;
    result = ShStrW::SetSize((ShStrW *)this, v4);
    if ( (int)result >= 0 )
      result = StringCchVPrintfW(this[17], *((unsigned int *)this + 36), a2, va);
  }
  while ( (_DWORD)result == -2147024774 );
  return result;
}
