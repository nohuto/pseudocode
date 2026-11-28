/*
 * XREFs of ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x1801B8F80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801B0238 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x1801B1E00 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 */

__int64 __fastcall CCDBurn::s_DropThread(char *a1)
{
  __int64 v2; // rcx
  struct IDataObject *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_CDBurn_DropThread_Start);
  v4 = 0LL;
  if ( *((_QWORD *)a1 + 1)
    && (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 8),
              &GUID_0000010e_0000_0000_c000_000000000046,
              (void **)&v4,
              1) >= 0 )
  {
    CCDBurn::_DoDrop(*(CCDBurn **)a1, v4, *((_DWORD *)a1 + 4));
    ((void (__fastcall *)(struct IDataObject *))v4->lpVtbl->Release)(v4);
  }
  CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_CDBurn_DropThread_Stop);
  return 0LL;
}
