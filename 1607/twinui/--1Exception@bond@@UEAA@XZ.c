/*
 * XREFs of ??1Exception@bond@@UEAA@XZ @ 0x1803C20C0
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x1803C20B4 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1803C4630 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180085390 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  *(_QWORD *)this = &bond::Exception::`vftable';
  std::string::_Tidy((_QWORD *)this + 3, 1, 0LL);
  exception::~exception(this);
}
