/*
 * XREFs of ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x18044FA1C
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18044FAA8 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18044FCD4 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x18045057C (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::CreateInstance(__int64 a1, _QWORD *a2)
{
  char *v4; // rbx

  v4 = (char *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = a1;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
    *((_QWORD *)v4 + 12) = 0LL;
    *((_QWORD *)v4 + 13) = 0LL;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v4 + 8));
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
