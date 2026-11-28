/*
 * XREFs of ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180117CCC
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x1801189A4 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18011A3B0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18011ACFC (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z @ 0x18011B1A0 (--4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18011B344 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Insertion_sort1<CbsLanguageFeature *,CbsLanguageFeature>(
        __int64 a1,
        const struct CbsLanguageFeature *a2)
{
  const struct CbsLanguageFeature *i; // rbx
  const struct CbsLanguageFeature *v5; // r14
  const struct CbsLanguageFeature *v6; // rsi
  const struct CbsLanguageFeature *v7; // rcx
  char v8; // al
  _BYTE v9[48]; // [rsp+28h] [rbp-50h] BYREF

  if ( (const struct CbsLanguageFeature *)a1 != a2 )
  {
    for ( i = (const struct CbsLanguageFeature *)(a1 + 48); i != a2; i = (const struct CbsLanguageFeature *)((char *)i + 48) )
    {
      v5 = i;
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v9, i);
      v6 = i;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(v9, a1) )
      {
        if ( (const struct CbsLanguageFeature *)a1 != i )
        {
          do
          {
            v6 = (const struct CbsLanguageFeature *)((char *)v6 - 48);
            CbsLanguageFeature::operator=((char *)v6 + 48, v6);
          }
          while ( v6 != (const struct CbsLanguageFeature *)a1 );
        }
        v7 = (const struct CbsLanguageFeature *)a1;
      }
      else
      {
        while ( 1 )
        {
          v6 = (const struct CbsLanguageFeature *)((char *)v6 - 48);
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
