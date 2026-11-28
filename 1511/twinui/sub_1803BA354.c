/*
 * XREFs of sub_1803BA354 @ 0x1803BA354
 * Callers:
 *     sub_1803A02D8 @ 0x1803A02D8 (sub_1803A02D8.c)
 *     sub_1803C1264 @ 0x1803C1264 (sub_1803C1264.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803BA2A0 @ 0x1803BA2A0 (sub_1803BA2A0.c)
 */

__int64 __fastcall sub_1803BA354(void **ppv)
{
  struct DirectUI::DUIXmlParser **v2; // rax
  struct DirectUI::DUIXmlParser **v3; // rbx
  HRESULT v4; // edi

  *ppv = 0LL;
  v2 = (struct DirectUI::DUIXmlParser **)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = (struct DirectUI::DUIXmlParser *)&off_180680470;
    *((_DWORD *)v2 + 2) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = DirectUI::DUIXmlParser::Create(
           v3 + 3,
           0LL,
           0LL,
           (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))sub_1803BA320,
           v3 + 2);
    if ( v4 >= 0 )
      v4 = QISearch(v3, &stru_1806221D8, &stru_18063E380, ppv);
    sub_1803BA2A0(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
