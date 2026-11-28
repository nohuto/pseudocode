/*
 * XREFs of ??1exception@std@@UEAA@XZ @ 0x18004A5AC
 * Callers:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x18004A578 (--1ResultException@wil@@UEAA@XZ.c)
 *     ??1bad_cast@std@@UEAA@XZ @ 0x180080124 (--1bad_cast@std@@UEAA@XZ.c)
 *     ??_G_System_error@std@@UEAAPEAXI@Z @ 0x1800805D0 (--_G_System_error@std@@UEAAPEAXI@Z.c)
 *     ??_Gexception@std@@UEAAPEAXI@Z @ 0x180080610 (--_Gexception@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  __std_exception_destroy((char *)this + 8);
}
