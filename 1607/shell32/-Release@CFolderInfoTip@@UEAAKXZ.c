/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x180156B60
 * Callers:
 *     CreateFolderInfoTip @ 0x180156840 (CreateFolderInfoTip.c)
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x1801B9640 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x1801B9650 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x1801B9660 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x1801B9670 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x1803D0F40 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??_GCFolderInfoTip@@AEAAPEAXI@Z @ 0x1801574FC (--_GCFolderInfoTip@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
    CFolderInfoTip::`scalar deleting destructor'(this, a2);
  return v2;
}
