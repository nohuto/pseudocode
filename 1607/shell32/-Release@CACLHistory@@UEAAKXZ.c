/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ @ 0x18013B3F0
 * Callers:
 *     CACLHistory_CreateInstance @ 0x18013B350 (CACLHistory_CreateInstance.c)
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1803CFB70 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     ??_GCACLHistory@@IEAAPEAXI@Z @ 0x18013BA4C (--_GCACLHistory@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CACLHistory::Release(CACLHistory *this, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v2 )
  {
    CACLHistory::`scalar deleting destructor'(this, a2);
    return 0LL;
  }
  return result;
}
