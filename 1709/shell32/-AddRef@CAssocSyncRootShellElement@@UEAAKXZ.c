/*
 * XREFs of ?AddRef@CAssocSyncRootShellElement@@UEAAKXZ @ 0x1800D4080
 * Callers:
 *     ?AddRef@CAssocShellElement@@WCA@EAAKXZ @ 0x180113F70 (-AddRef@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WCI@EAAKXZ @ 0x180113F80 (-AddRef@CAssocSyncRootShellElement@@WCI@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@W7EAAKXZ @ 0x180113F90 (-AddRef@CAssocSyncRootShellElement@@W7EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WMI@EAAKXZ @ 0x180113FA0 (-AddRef@CAssocSyncRootShellElement@@WMI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSyncRootShellElement::AddRef(CAssocSyncRootShellElement *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 4) + 1);
  *((_DWORD *)this + 4) = result;
  return result;
}
