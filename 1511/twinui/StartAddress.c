/*
 * XREFs of StartAddress @ 0x1801270A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801270CC @ 0x1801270CC (sub_1801270CC.c)
 */

void __fastcall __noreturn StartAddress(LPVOID a1)
{
  HMODULE v1; // rax

  v1 = (HMODULE)sub_1801270CC(a1);
  qword_18075FCC0 = (__int64)SHGetThreadRef;
  FreeLibraryAndExitThread(v1, 0);
}
