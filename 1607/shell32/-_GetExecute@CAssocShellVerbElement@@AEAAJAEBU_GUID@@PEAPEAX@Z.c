/*
 * XREFs of ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2ADC
 * Callers:
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800D2A40 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x18003CD70 (IInitializeCommand_InitializeWithAssocElement.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetExecute(CAssocShellVerbElement *this, const struct _GUID *a2, void **a3)
{
  int v6; // edi
  char *v7; // rdx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, CAssocElement **); // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_ExecuteAssociation, 0LL, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &ppv);
  if ( v6 >= 0 )
  {
    if ( this )
      v7 = (char *)this + 8;
    else
      v7 = 0LL;
    v6 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppv + 24LL))(ppv, v7);
    if ( v6 >= 0 )
    {
      if ( this )
        v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))((char *)this + 8);
      else
        v8 = 0LL;
      v6 = IInitializeCommand_InitializeWithAssocElement(
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
             (__int64)this + 48,
             v8);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a2, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
