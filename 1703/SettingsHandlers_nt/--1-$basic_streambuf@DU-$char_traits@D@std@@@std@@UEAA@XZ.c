/*
 * XREFs of ??1?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAA@XZ @ 0x1800E3910
 * Callers:
 *     ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x1800E3808 (--1-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAA@XZ.c)
 *     ??_E?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z @ 0x1800E59F0 (--_E-$basic_streambuf@DU-$char_traits@D@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x1800E614C (--_Glocale@std@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::streambuf::~streambuf<char,std::char_traits<char>>(_QWORD *a1)
{
  void **result; // rax
  std::locale *v2; // rcx

  result = &std::streambuf::`vftable';
  *a1 = &std::streambuf::`vftable';
  v2 = (std::locale *)a1[12];
  if ( v2 )
    return (void **)std::locale::`scalar deleting destructor'(v2, 1u);
  return result;
}
