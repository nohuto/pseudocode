/*
 * XREFs of ?Stop@CCreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x180013B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCreateObjectTaskDelegate::Stop(CCreateObjectTaskDelegate *this, int *a2)
{
  char *v2; // rdi
  unsigned int v3; // ebx

  v2 = (char *)this + 16;
  v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), a2);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v2);
  return v3;
}
