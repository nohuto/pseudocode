/*
 * XREFs of ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1802CE690
 * Callers:
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1802CEBBC (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18026FA28 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

std::locale *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this,
        std::locale *result)
{
  std::locale *v3; // rax
  char v4; // bl
  std::locale v6; // [rsp+30h] [rbp+8h] BYREF
  std::locale v7; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v6._Ptr) = 0;
  if ( this->loc_.m_initialized )
  {
    std::locale::locale(&v7, (const std::locale *)&this->loc_.m_storage);
    v4 = 1;
  }
  else
  {
    v6._Ptr = std::locale::_Init(1);
    v4 = 2;
    v3 = &v6;
  }
  std::locale::locale(result, v3);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::locale::~locale(&v6);
  }
  if ( (v4 & 1) != 0 )
    std::locale::~locale(&v7);
  return result;
}
