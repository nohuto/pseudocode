/*
 * XREFs of ??_Glength_error@std@@UEAAPEAXI@Z @ 0x1800EF3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800EEA17 (--3@YAXPEAX@Z_0.c)
 *     ??1exception@@UEAA@XZ_0 @ 0x1800EEA26 (--1exception@@UEAA@XZ_0.c)
 */

std::out_of_range *__fastcall std::length_error::`scalar deleting destructor'(std::out_of_range *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
