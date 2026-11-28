/*
 * XREFs of ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180124F10
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x1801259D8 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180127038 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180127A48 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180127EB4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180128050 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

void __fastcall std::_Insertion_sort1<CbsLanguageFeature *,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rcx
  char v8; // al
  _BYTE v9[48]; // [rsp+20h] [rbp-58h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 48; i != a2; i += 48LL )
    {
      v5 = i;
      CbsLanguageFeature::CbsLanguageFeature(v9, i);
      v6 = i;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(v9, a1) )
      {
        if ( a1 != i )
        {
          do
          {
            v6 -= 48LL;
            CbsLanguageFeature::operator=(v6 + 48, v6);
          }
          while ( v6 != a1 );
        }
        v7 = a1;
      }
      else
      {
        while ( 1 )
        {
          v6 -= 48LL;
          v8 = CbsLanguageFeature::operator<(v9, v6);
          v7 = v5;
          if ( !v8 )
            break;
          CbsLanguageFeature::operator=(v5, v6);
          v5 = v6;
        }
      }
      CbsLanguageFeature::operator=(v7, v9);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v9);
    }
  }
}
