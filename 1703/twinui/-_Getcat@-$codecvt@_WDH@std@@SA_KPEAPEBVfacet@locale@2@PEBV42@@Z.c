/*
 * XREFs of ?_Getcat@?$codecvt@_WDH@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801088EC
 * Callers:
 *     ??$use_facet@V?$codecvt@_WDH@std@@@std@@YAAEBV?$codecvt@_WDH@0@AEBVlocale@0@@Z @ 0x18010622C (--$use_facet@V-$codecvt@_WDH@std@@@std@@YAAEBV-$codecvt@_WDH@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::codecvt<wchar_t,char,int>::_Getcat(
        const std::locale::facet **_Ppf,
        const std::locale *_Ploc)
{
  char v4; // si
  char *v5; // rbx
  std::locale::_Locimp *Ptr; // rax
  const char *Myptr; // rdx
  _Cvtvec result; // [rsp+28h] [rbp-A0h] BYREF
  std::_Locinfo v10; // [rsp+58h] [rbp-70h] BYREF

  v4 = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (char *)operator new(0x40uLL);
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
      std::_Locinfo::_Locinfo(&v10, Myptr);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *(_QWORD *)v5 = std::codecvt<wchar_t,char,int>::`vftable';
      *(_Cvtvec *)(v5 + 16) = *Getcvt(&result);
    }
    else
    {
      v5 = 0LL;
    }
    *_Ppf = (const std::locale::facet *)v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(&v10);
  }
  return 2LL;
}
