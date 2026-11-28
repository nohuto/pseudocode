/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x1803A4630
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x18017C6D0 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x18017C6E0 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x18017C6F0 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x18017C700 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x1803A4E90 (CFolderInfoTip_CreateInstance.c)
 *     CreateFolderInfoTip @ 0x1803A4F5C (CreateFolderInfoTip.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderInfoTip@@AEAA@XZ @ 0x1803A4058 (--1CFolderInfoTip@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CFolderInfoTip::~CFolderInfoTip(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
