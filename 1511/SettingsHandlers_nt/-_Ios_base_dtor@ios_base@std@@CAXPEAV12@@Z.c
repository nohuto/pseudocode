/*
 * XREFs of ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180012BD8
 * Callers:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18022B28C (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x18022B5EC (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_G?$basic_ostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18022B620 (--_G-$basic_ostream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_Gios_base@std@@UEAAPEAXI@Z @ 0x18022B790 (--_Gios_base@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x180012C24 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x18022B7D0 (--_Glocale@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::ios_base::_Ios_base_dtor(struct std::ios_base *this)
{
  __int64 v1; // rax
  std::locale *v3; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( !v1 || (--byte_1803A00E0[v1], byte_1803A00E0[v1] <= 0) )
  {
    std::ios_base::_Tidy(this);
    v3 = (std::locale *)*((_QWORD *)this + 8);
    if ( v3 )
      std::locale::`scalar deleting destructor'(v3, 1u);
  }
}
