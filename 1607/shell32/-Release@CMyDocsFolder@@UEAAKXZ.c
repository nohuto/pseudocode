/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800FFDB0
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x18007CA20 (CMyDocsFolder_CreateInstance.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x1801B7C40 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x1801B7C50 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x1800FFAFC (--1CMyDocsFolder@@AEAA@XZ.c)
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
