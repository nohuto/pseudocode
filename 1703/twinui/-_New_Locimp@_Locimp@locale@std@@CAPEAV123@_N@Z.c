/*
 * XREFs of ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z @ 0x1800FF8FC
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 */

std::locale::_Locimp *__fastcall std::locale::_Locimp::_New_Locimp(char _Transparent)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new(0x38uLL);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_DWORD *)v2 + 8) = 0;
  *(_QWORD *)v2 = std::locale::_Locimp::`vftable';
  v2[36] = _Transparent;
  *((_QWORD *)v2 + 5) = 0LL;
  v2[48] = 0;
  std::_Yarn<char>::operator=((std::_Yarn<char> *)(v2 + 40), "*");
  return (std::locale::_Locimp *)v3;
}
