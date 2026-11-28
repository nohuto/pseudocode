/*
 * XREFs of ?UnsubscribeFromServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803DBDE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1802BCEC8 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall JointResize::UnsubscribeFromServices(JointResize *this, struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  char *v6; // rdx
  __int64 v7; // rcx

  v3 = *((_QWORD *)this + 22);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, struct IServiceProvider *))(*(_QWORD *)v3 + 48LL))(v3, a2);
    v4 = *((_QWORD *)this + 22);
    if ( v4 )
    {
      *((_QWORD *)this + 22) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  v5 = *((_QWORD *)this + 14);
  if ( v5 )
  {
    if ( this == (JointResize *)16 )
      v6 = 0LL;
    else
      v6 = (char *)this + 48;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 80LL))(v5, v6);
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      *((_QWORD *)this + 14) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  SmartCookie::Unregister((JointResize *)((char *)this + 256));
  return 0LL;
}
