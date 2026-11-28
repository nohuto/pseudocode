/*
 * XREFs of ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804D6930
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804D99AC (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_ValidateApplication@@YAJPEBG@Z @ 0x1804DADD4 (-_ValidateApplication@@YAJPEBG@Z.c)
 */

int __fastcall CDataTransferBrokerCallbacks::GetQuickLinkInfoAt(
        CDataTransferBrokerCallbacks *this,
        unsigned int a2,
        struct QUICK_LINK_INFO_PRIV *a3)
{
  unsigned __int64 v4; // rbx
  int result; // eax

  v4 = a2;
  memset_0(a3, 0, 0x58uLL);
  result = -2147316575;
  if ( v4 < *((_QWORD *)this + 29) )
  {
    result = _ValidateApplication(*(PCWSTR *)(*(_QWORD *)(*((_QWORD *)this + 28) + 8 * v4) + 40LL));
    if ( result >= 0 )
      return CQuickLinkInfoPriv::CopyTo(*(CQuickLinkInfoPriv **)(*((_QWORD *)this + 28) + 8 * v4), a3);
  }
  return result;
}
