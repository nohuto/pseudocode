/*
 * XREFs of tidy_global @ 0x18008BC20
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18008B134 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18008B1C4 (--1_Lockit@std@@QEAA@XZ.c)
 *     _Deletegloballocale @ 0x18008BBC4 (_Deletegloballocale.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_1801766D8);
  qword_1801766D8 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}
