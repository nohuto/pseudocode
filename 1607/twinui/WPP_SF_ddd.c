/*
 * XREFs of WPP_SF_ddd @ 0x1804FB2D8
 * Callers:
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x1804F9E44 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids, 29LL, &v5, 4LL, (__int64 *)va);
}
