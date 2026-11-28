/*
 * XREFs of sub_180353EE0 @ 0x180353EE0
 * Callers:
 *     sub_180164490 @ 0x180164490 (sub_180164490.c)
 * Callees:
 *     sub_18035C6B4 @ 0x18035C6B4 (sub_18035C6B4.c)
 */

_QWORD *__fastcall sub_180353EE0(_QWORD *a1, char a2)
{
  void *v4; // rcx

  *a1 = off_180677E88;
  a1[2] = off_180677EA8;
  sub_18035C6B4();
  v4 = (void *)a1[5];
  if ( v4 )
  {
    CloseHandle(v4);
    a1[5] = 0LL;
  }
  DirectUI::IDataEngine::~IDataEngine((DirectUI::IDataEngine *)(a1 + 2));
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
