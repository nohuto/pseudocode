/*
 * XREFs of tidy_global @ 0x1801ABFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1801ABA94 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1801ABB24 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  std::locale::~locale((std::locale *)&qword_1807807F8);
  qword_1807807F8 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}
