/*
 * XREFs of ?QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18034D770
 * Callers:
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479AF0 (-QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuForwarder::QueryContextMenu(CContextMenuForwarder *this, HMENU a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, HMENU))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 2147500037LL;
}
