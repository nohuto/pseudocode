/*
 * XREFs of ?_Getcat@?$ctype@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180108C00
 * Callers:
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1801065E0 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     _Getctype @ 0x1800FFA34 (_Getctype.c)
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::ctype<wchar_t>::_Getcat(const std::locale::facet **_Ppf, const std::locale *_Ploc)
{
  char v4; // si
  char *v5; // rbx
  std::locale::_Locimp *Ptr; // rax
  const char *Myptr; // rdx
  _Ctypevec result; // [rsp+28h] [rbp-C0h] BYREF
  _Cvtvec v10; // [rsp+48h] [rbp-A0h] BYREF
  std::_Locinfo v11; // [rsp+78h] [rbp-70h] BYREF

  v4 = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (char *)operator new(0x60uLL);
    if ( v5 )
    {
      Ptr = _Ploc->_Ptr;
      if ( _Ploc->_Ptr )
      {
        Myptr = Ptr->_Name._Myptr;
        if ( !Myptr )
          Myptr = &Ptr->_Name._Nul;
      }
      else
      {
        Myptr = byte_18056D013;
      }
      std::_Locinfo::_Locinfo(&v11, Myptr);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *(_QWORD *)v5 = std::ctype<wchar_t>::`vftable';
      *(_Ctypevec *)(v5 + 16) = *Getctype(&result);
      *((_Cvtvec *)v5 + 1) = *Getcvt(&v10);
    }
    else
    {
      v5 = 0LL;
    }
    *_Ppf = (const std::locale::facet *)v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(&v11);
  }
  return 2LL;
}
