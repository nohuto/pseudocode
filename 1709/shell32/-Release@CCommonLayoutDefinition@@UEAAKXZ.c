/*
 * XREFs of ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x180071B80
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance @ 0x180071C60 (CCommonLayoutDefinition_CreateInstance.c)
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ @ 0x180117750 (-Release@CCommonLayoutDefinition@@W7EAAKXZ.c)
 *     ?Release@CCommonLayoutDefinition@@WBA@EAAKXZ @ 0x180117760 (-Release@CCommonLayoutDefinition@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCommonLayoutDefinition::Release(CCommonLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
