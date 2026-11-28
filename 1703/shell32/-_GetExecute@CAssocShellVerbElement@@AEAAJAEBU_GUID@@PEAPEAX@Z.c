/*
 * XREFs of ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800079DC
 * Callers:
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180007AC0 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x180006608 (IInitializeCommand_InitializeWithAssocElement.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetExecute(CAssocShellVerbElement *this, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_ExecuteAssociation, 0LL, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           -(__int64)(this != 0LL) & ((unsigned __int64)this + 8));
    if ( v6 >= 0 )
    {
      v6 = IInitializeCommand_InitializeWithAssocElement(
             (__int64)ppv,
             (__int64)this + 48,
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a2, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
