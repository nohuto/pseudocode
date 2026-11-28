/*
 * XREFs of ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x1803C528C
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x1803C5D48 (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x1803C5F44 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegTreeOptions::_GetSetByCLSID(IUnknown **this, const struct _GUID *a2, unsigned int *a3, int a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  int v10; // edi
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  if ( IUnknown_QueryService(this[2], a2, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, &ppvOut) < 0
    && CoCreateInstance(a2, 0LL, 1u, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, &ppvOut) < 0 )
  {
    return 11;
  }
  v8 = *(_QWORD *)ppvOut;
  v9 = a4
     ? (*(__int64 (__fastcall **)(void *, unsigned int *))(v8 + 24))(ppvOut, a3)
     : (*(__int64 (__fastcall **)(void *, _QWORD))(v8 + 32))(ppvOut, *a3);
  v10 = v9;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v10 < 0 )
    return 11;
  return v7;
}
