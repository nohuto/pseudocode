/*
 * XREFs of ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18003439C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032AE0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033EB0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180034ADC (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 */

__int64 __fastcall URL::DetectAbsolutePath(URL *this, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned int v4; // ebx
  URL *v6; // rcx
  int v7; // r8d

  v4 = 0;
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    return 1;
  }
  else if ( (unsigned int)URL::DetectSymbols(this, 0x2Fu, 0x5Cu, a4) )
  {
    v4 = v7 - 91;
    *((_QWORD *)this + 1) = URL::NextChar(v6, (const unsigned __int16 *)(*((_QWORD *)this + 1) + 2LL));
  }
  return v4;
}
