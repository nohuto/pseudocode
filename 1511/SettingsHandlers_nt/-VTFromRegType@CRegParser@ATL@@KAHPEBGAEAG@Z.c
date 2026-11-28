/*
 * XREFs of ?VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z @ 0x18001DAAC
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x18001B4DC (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CRegParser::VTFromRegType(LPCWSTR lpString1, unsigned __int16 *a2)
{
  int v4; // ebx
  LPCWSTR *i; // rdi
  __int64 result; // rax

  if ( (`ATL::CRegParser::VTFromRegType'::`2'::`local static guard' & 1) == 0 )
  {
    `ATL::CRegParser::VTFromRegType'::`2'::`local static guard' |= 1u;
    `ATL::CRegParser::VTFromRegType'::`2'::map[0] = (__int64)L"S";
    word_1803A7368 = 8;
    qword_1803A7370 = (__int64)L"M";
    word_1803A7378 = 16392;
    qword_1803A7380 = (__int64)L"D";
    word_1803A7388 = 19;
    qword_1803A7390 = (__int64)L"B";
    word_1803A7398 = 17;
  }
  v4 = 0;
  for ( i = (LPCWSTR *)`ATL::CRegParser::VTFromRegType'::`2'::map; lstrcmpiW(lpString1, *i); i += 2 )
  {
    if ( (unsigned __int64)++v4 >= 4 )
      return 0LL;
  }
  result = 1LL;
  *a2 = `ATL::CRegParser::VTFromRegType'::`2'::map[2 * v4 + 1];
  return result;
}
