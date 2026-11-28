/*
 * XREFs of ??3@YAXPEAX@Z_0 @ 0x1800EEA17
 * Callers:
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x1800EEA40 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_Glength_error@std@@UEAAPEAXI@Z @ 0x1800EF3E0 (--_Glength_error@std@@UEAAPEAXI@Z.c)
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x1800EF680 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800EFF48 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x1800EFFB8 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800F0144 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x180115360 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}
