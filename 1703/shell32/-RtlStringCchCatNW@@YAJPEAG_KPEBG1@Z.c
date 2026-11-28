/*
 * XREFs of ?RtlStringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180485604
 * Callers:
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x1804854A0 (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x18048567C (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatNW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  int v4; // r11d
  __int64 v5; // rdx
  unsigned __int16 *v6; // rax
  __int64 result; // rax
  int v8; // ecx

  v4 = (int)a1;
  v5 = 595LL;
  v6 = a1;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  result = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
    v8 = 595 - v5;
  else
    v8 = 0;
  if ( v5 )
  {
    if ( a4 <= 0x7FFFFFFE )
      return RtlStringCopyWorkerW(v4 + 2 * v8, 595 - v8, (_DWORD)a3, (_DWORD)a3, a4);
    else
      return 3221225485LL;
  }
  return result;
}
