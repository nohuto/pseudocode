/*
 * XREFs of ??1exception@@UEAA@XZ_0 @ 0x18008A780
 * Callers:
 *     ??1bad_function_call@std@@UEAA@XZ @ 0x180089AF4 (--1bad_function_call@std@@UEAA@XZ.c)
 *     ??_Eregex_error@std@@UEAAPEAXI@Z @ 0x180089B00 (--_Eregex_error@std@@UEAAPEAXI@Z.c)
 *     ??1bad_alloc@std@@UEAA@XZ @ 0x1800DB27C (--1bad_alloc@std@@UEAA@XZ.c)
 *     ??_Ebad_alloc@std@@UEAAPEAXI@Z @ 0x1800DB2D0 (--_Ebad_alloc@std@@UEAAPEAXI@Z.c)
 *     ??_Glength_error@std@@UEAAPEAXI@Z @ 0x1801093B0 (--_Glength_error@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall exception::~exception(exception *this)
{
  __imp_??1exception@@UEAA@XZ(this);
}
