/*
 * XREFs of ?GetSearchText@CWordWheel@@UEAAJPEAGI@Z @ 0x18050D050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWordWheel::GetSearchText(CWordWheel *this, char *a2, unsigned int a3)
{
  char *v4; // r8

  v4 = (char *)&pvParam;
  if ( *((_QWORD *)this + 2) )
    v4 = (char *)*((_QWORD *)this + 2);
  return StringCchCopyW(a2, a3, v4);
}
