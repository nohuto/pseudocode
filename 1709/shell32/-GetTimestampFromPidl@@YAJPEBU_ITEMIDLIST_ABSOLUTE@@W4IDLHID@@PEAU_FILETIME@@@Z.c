/*
 * XREFs of ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1801112EC
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002E6D0 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180111A38 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z @ 0x1801124A4 (-_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18002CDC0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetTimestampFromPidl(const ITEMIDLIST *a1, __int64 a2, _QWORD *a3)
{
  const struct _HIDDENITEMID *v4; // rax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = ILFindHiddenIDOn(a1, -1091633108);
  if ( !v4 )
    return 2147943568LL;
  if ( *(_WORD *)v4 < 0x10u )
  {
    v6 = 17LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\inc\\pinningtimehelpers.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_WORD *)v4 + 1) )
  {
    v6 = 18LL;
    goto LABEL_5;
  }
  *a3 = *((_QWORD *)v4 + 1);
  return 0LL;
}
