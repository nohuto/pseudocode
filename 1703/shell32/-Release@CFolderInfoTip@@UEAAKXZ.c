/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x18033E830
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x180118620 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x180118630 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x180118640 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x180118650 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x18033F0A0 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??_GCFolderInfoTip@@AEAAPEAXI@Z @ 0x18033E300 (--_GCFolderInfoTip@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CFolderInfoTip::`scalar deleting destructor'(this);
  return v1;
}
