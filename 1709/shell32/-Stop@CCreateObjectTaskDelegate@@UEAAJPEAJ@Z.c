/*
 * XREFs of ?Stop@CCreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x180372410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCreateObjectTaskDelegate::Stop(CCreateObjectTaskDelegate *this, int *a2)
{
  __int64 *v2; // rdi
  unsigned int v3; // ebx

  v2 = (__int64 *)((char *)this + 16);
  v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), a2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
  return v3;
}
