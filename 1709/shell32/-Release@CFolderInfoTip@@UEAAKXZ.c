/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x18033BF20
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x180118E80 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x180118E90 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x180118EA0 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x180118EB0 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x18033C790 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??_GCFolderInfoTip@@AEAAPEAXI@Z @ 0x18033B938 (--_GCFolderInfoTip@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CFolderInfoTip::`scalar deleting destructor'(this);
  return v1;
}
