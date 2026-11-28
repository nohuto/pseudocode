/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18027CB1C
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18017ACF0 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     lstrlenW_0 @ 0x18001A6F4 (lstrlenW_0.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18027CC54 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18027CCE8 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, const WCHAR *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebp
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v4) );
  v5 = lstrlenW_0(a2);
  result = ShStrW::SetSize(this, (unsigned int)v4 + v5 + 1);
  if ( (int)result >= 0 )
    return StringCchCatNW(
             *((unsigned __int16 **)this + 17),
             *((unsigned int *)this + 36),
             (const unsigned __int16 *)a2,
             v5);
  return result;
}
