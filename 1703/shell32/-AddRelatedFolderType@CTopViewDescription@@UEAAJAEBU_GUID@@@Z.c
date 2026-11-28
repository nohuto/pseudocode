/*
 * XREFs of ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z @ 0x1801DDAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180033DD4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180033E00 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CTopViewDescription::AddRelatedFolderType(CTopViewDescription *this, const struct _GUID *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int appended; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  if ( *((_QWORD *)this + 159) || CDSA_Base<_GUID>::Create((HDSA *)this + 159, 2) )
    appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 159, a2);
  else
    appended = -2147467259;
  ReleaseSRWLockExclusive(v2);
  return appended;
}
