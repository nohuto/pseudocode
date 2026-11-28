/*
 * XREFs of ?UnsubscribeFromServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1805254B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::UnsubscribeFromServices(
        TabletModePositionerManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  char *v4; // rdx
  __int64 v5; // rcx

  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    if ( this == (TabletModePositionerManager *)16 )
      v4 = 0LL;
    else
      v4 = (char *)this + 64;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 64LL))(v3, v4);
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
    {
      *((_QWORD *)this + 17) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 0LL;
}
