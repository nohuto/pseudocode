/*
 * XREFs of ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1800DE9E0
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800815C0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800DED34 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocExtensionElement::_InitSource(CAssocExtensionElement *this, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 result; // rax
  __int64 v6; // rdx

  v3 = (__int64 *)((char *)this + 192);
  result = _QuerySourceCreateFromKey(
             *((HKEY *)this + 6),
             *((const unsigned __int16 **)this + 5),
             a3,
             (struct IQuerySource **)this + 24);
  if ( (int)result >= 0 )
  {
    v6 = *v3;
    *v3 = 0LL;
    *((_QWORD *)this + 3) = v6;
  }
  return result;
}
