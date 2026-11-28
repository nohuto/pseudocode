/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x1800D5670
 * Callers:
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x180112810 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?AddRef@CAssocArray@@W7EAAKXZ @ 0x18011B700 (-AddRef@CAssocArray@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) + 1);
  *((_DWORD *)this + 6) = result;
  return result;
}
