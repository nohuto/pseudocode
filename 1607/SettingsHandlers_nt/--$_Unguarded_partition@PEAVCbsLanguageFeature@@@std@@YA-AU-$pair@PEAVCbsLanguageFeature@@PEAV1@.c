/*
 * XREFs of ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180125B8C
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x1801259D8 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x1801255B8 (--$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180127038 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180127A48 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180127EB4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180128050 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition<CbsLanguageFeature *>(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  bool v13; // zf
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  unsigned __int64 *result; // rax
  _BYTE v21[48]; // [rsp+30h] [rbp-40h] BYREF

  v3 = a2;
  v5 = a2 + 48 * ((__int64)(a3 - a2) / 48 / 2);
  std::_Median<CbsLanguageFeature *>(a2, v5, a3 - 48);
  v6 = v5 + 48;
  if ( v3 < v5 )
  {
    do
    {
      v7 = v5 - 48;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(v5 - 48, v5) )
        break;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(v5, v5 - 48) )
        break;
      v5 -= 48LL;
    }
    while ( v3 < v7 );
  }
  while ( v6 < a3
       && !(unsigned __int8)CbsLanguageFeature::operator<(v6, v5)
       && !(unsigned __int8)CbsLanguageFeature::operator<(v5, v6) )
    v6 += 48LL;
  v8 = v6;
  v9 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v8 < a3 )
      {
        if ( (unsigned __int8)CbsLanguageFeature::operator<(v5, v8) )
          goto LABEL_15;
        if ( (unsigned __int8)CbsLanguageFeature::operator<(v8, v5) )
          break;
        v10 = v6;
        v11 = v6;
        v6 += 48LL;
        CbsLanguageFeature::CbsLanguageFeature(v21, v11);
        CbsLanguageFeature::operator=(v10, v8);
        v12 = v8;
LABEL_14:
        CbsLanguageFeature::operator=(v12, v21);
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v21);
LABEL_15:
        v8 += 48LL;
      }
      v13 = v9 == v3;
      if ( v9 > v3 )
      {
        v14 = v9 - 48;
        do
        {
          if ( !(unsigned __int8)CbsLanguageFeature::operator<(v14, v5) )
          {
            if ( (unsigned __int8)CbsLanguageFeature::operator<(v5, v14) )
              break;
            v5 -= 48LL;
            CbsLanguageFeature::CbsLanguageFeature(v21, v5);
            CbsLanguageFeature::operator=(v5, v14);
            CbsLanguageFeature::operator=(v14, v21);
            CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v21);
          }
          v9 -= 48LL;
          v14 -= 48LL;
        }
        while ( v3 < v9 );
        v13 = v9 == v3;
      }
      if ( v13 )
        break;
      v9 -= 48LL;
      if ( v8 != a3 )
      {
        CbsLanguageFeature::CbsLanguageFeature(v21, v8);
        CbsLanguageFeature::operator=(v8, v9);
        v12 = v9;
        goto LABEL_14;
      }
      v5 -= 48LL;
      if ( v9 != v5 )
      {
        CbsLanguageFeature::CbsLanguageFeature(v21, v9);
        CbsLanguageFeature::operator=(v9, v5);
        CbsLanguageFeature::operator=(v5, v21);
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v21);
      }
      v6 -= 48LL;
      CbsLanguageFeature::CbsLanguageFeature(v21, v5);
      CbsLanguageFeature::operator=(v5, v6);
      CbsLanguageFeature::operator=(v6, v21);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v21);
    }
    if ( v8 == a3 )
      break;
    if ( v6 != v8 )
    {
      CbsLanguageFeature::CbsLanguageFeature(v21, v5);
      CbsLanguageFeature::operator=(v5, v6);
      CbsLanguageFeature::operator=(v6, v21);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v21);
    }
    v15 = v5;
    v16 = v5;
    v17 = v8;
    v6 += 48LL;
    v5 += 48LL;
    v8 += 48LL;
    CbsLanguageFeature::CbsLanguageFeature(v21, v16);
    CbsLanguageFeature::operator=(v15, v17);
    CbsLanguageFeature::operator=(v17, v21);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v21);
    v3 = a2;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
