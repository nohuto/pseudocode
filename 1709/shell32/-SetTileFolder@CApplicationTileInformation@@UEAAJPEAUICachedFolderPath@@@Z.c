/*
 * XREFs of ?SetTileFolder@CApplicationTileInformation@@UEAAJPEAUICachedFolderPath@@@Z @ 0x18038F7C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationTileInformation::SetTileFolder(
        CApplicationTileInformation *this,
        struct ICachedFolderPath *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx

  v2 = (_QWORD *)((char *)this + 40);
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (**(__int64 (__fastcall ***)(struct ICachedFolderPath *, GUID *, _QWORD *))a2)(
           a2,
           &GUID_2ef842cd_fe37_4920_bbd1_bb42043db1e4,
           v2);
}
