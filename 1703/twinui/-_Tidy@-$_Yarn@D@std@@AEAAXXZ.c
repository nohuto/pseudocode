/*
 * XREFs of ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x18026FB90
 * Callers:
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$3 @ 0x18026F90A (_std--_Locinfo--_Locinfo_--_1_--dtor$3.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$4 @ 0x18026F91A (_std--_Locinfo--_Locinfo_--_1_--dtor$4.c)
 *     ??1?$_Yarn@D@std@@QEAA@XZ @ 0x18026FB88 (--1-$_Yarn@D@std@@QEAA@XZ.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Yarn<char>::_Tidy(std::_Yarn<char> *this)
{
  char *Myptr; // rcx

  Myptr = this->_Myptr;
  if ( Myptr )
    free(Myptr);
  this->_Myptr = 0LL;
}
