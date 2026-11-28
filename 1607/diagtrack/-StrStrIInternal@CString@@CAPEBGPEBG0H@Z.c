/*
 * XREFs of ?StrStrIInternal@CString@@CAPEBGPEBG0H@Z @ 0x180107808
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 */

const unsigned __int16 *__fastcall CString::StrStrIInternal(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // r14
  unsigned int v10; // ebx

  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
    return 0LL;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  do
    ++v6;
  while ( a2[v6] );
  if ( (unsigned int)v7 < (unsigned int)v6 )
    return 0LL;
  v8 = 0;
  v9 = (unsigned int)v6;
  v10 = v7 - v6;
  while ( (unsigned int)_o__wcsnicmp(&a1[v8], a2, v9) )
  {
    if ( !a3 && ++v8 <= v10 )
      continue;
    return 0LL;
  }
  return &a1[v8];
}
