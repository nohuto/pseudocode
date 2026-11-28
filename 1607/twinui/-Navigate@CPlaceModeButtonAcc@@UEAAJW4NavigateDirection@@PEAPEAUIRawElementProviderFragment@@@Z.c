/*
 * XREFs of ?Navigate@CPlaceModeButtonAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180564EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::Navigate(
        CPlaceModeButtonAcc *this,
        enum NavigateDirection a2,
        struct IRawElementProviderFragment **a3)
{
  __int64 v3; // r9
  int v4; // edx

  *a3 = 0LL;
  if ( *((_BYTE *)this + 32) )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 )
    {
      if ( a2 )
      {
        v4 = a2 - 1;
        if ( !v4 || v4 == 1 && *((_DWORD *)this + 9) )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 120LL))(*((_QWORD *)this + 7));
      }
      else
      {
        (**(void (__fastcall ***)(_QWORD, GUID *))v3)(*((_QWORD *)this + 7), &GUID_f7063da8_8359_439c_9297_bbc5299a7d87);
      }
    }
  }
  return 0LL;
}
