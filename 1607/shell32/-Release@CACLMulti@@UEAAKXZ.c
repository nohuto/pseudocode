/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x180145C70
 * Callers:
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1801471A8 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     CACLMulti_CreateInstance @ 0x18014C960 (CACLMulti_CreateInstance.c)
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x1801B8C00 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x1801B8C10 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x1801B8C20 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x1801B8C30 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1803AF3B0 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     ??_GCACLMulti@@IEAAPEAXI@Z @ 0x180145FC8 (--_GCACLMulti@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = (*((_DWORD *)this + 10))-- == 1;
  result = *((unsigned int *)this + 10);
  if ( v2 )
  {
    CACLMulti::`scalar deleting destructor'(this, a2);
    return 0LL;
  }
  return result;
}
