/*
 * XREFs of ?InitNew@CCDBurn@@UEAAJXZ @ 0x18026D490
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x18026B6C0 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18026D690 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x180272D10 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180270CE0 (-_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::InitNew(IUnknown **this, const struct _GUID *a2)
{
  int DefaultPropBag; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  DefaultPropBag = CCDBurn::_CreateDefaultPropBag((CCDBurn *)(this - 9), a2, (void **)&punk);
  if ( DefaultPropBag >= 0 )
  {
    IUnknown_Set(this + 77, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)DefaultPropBag;
}
