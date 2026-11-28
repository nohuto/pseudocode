/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x180093460
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x180093A20 (CMyDocsFolder_CreateInstance.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x18017DAF0 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x18017DB00 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x1800931C8 (--1CMyDocsFolder@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CMyDocsFolder::~CMyDocsFolder(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
