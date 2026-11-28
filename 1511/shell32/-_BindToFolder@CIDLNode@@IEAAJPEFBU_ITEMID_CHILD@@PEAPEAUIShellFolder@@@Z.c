/*
 * XREFs of ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x180220118
 * Callers:
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800F8854 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800F8854 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 */

__int64 __fastcall CIDLNode::_BindToFolder(CIDLNode **this, const struct _ITEMID_CHILD *a2, struct IShellFolder **a3)
{
  __int64 result; // rax

  result = CIDLNode::_InitSF(this);
  if ( (int)result >= 0 )
  {
    ++*(_DWORD *)this;
    return (*(__int64 (__fastcall **)(CIDLNode *, const struct _ITEMID_CHILD *, _QWORD, GUID *, struct IShellFolder **))(*(_QWORD *)this[2] + 40LL))(
             this[2],
             a2,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             a3);
  }
  return result;
}
