/*
 * XREFs of ??0_Locimp@locale@std@@AEAA@AEBV012@@Z @ 0x1801ABB60
 * Callers:
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z @ 0x1801ABE84 (-_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z.c)
 * Callees:
 *     ?_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z @ 0x1801AF928 (-_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1803C24EC (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::locale::_Locimp *__fastcall std::locale::_Locimp::_Locimp(
        std::locale::_Locimp *this,
        const struct std::locale::_Locimp *a2)
{
  char *v4; // rdx
  char *v5; // rcx

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &std::locale::_Locimp::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_BYTE *)this + 36) = *((_BYTE *)a2 + 36);
  v4 = (char *)*((_QWORD *)a2 + 5);
  if ( !v4 )
    v4 = (char *)a2 + 48;
  v5 = (char *)this + 40;
  *(_QWORD *)v5 = 0LL;
  v5[8] = 0;
  std::_Yarn<char>::operator=(v5, v4);
  std::locale::_Locimp::_Locimp_ctor(this, a2);
  return this;
}
